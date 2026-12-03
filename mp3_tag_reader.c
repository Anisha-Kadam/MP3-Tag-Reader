#include <stdio.h>
#include <string.h>
#include "mp3_tag_reader.h"

// Function to read and display MP3 tag information
void view_mp3tag(FILE *fp)
{
  char tag_name[5]; // Stores the 4-character frame ID and null terminator
  int size;         // Stores the size of the current frame
  char data[50];    // Buffer to store frame data

  // Skip the 10-byte ID3 header and move to the first frame
  fseek(fp, 10, SEEK_SET);

  // Read six frames from the MP3 file
  for (int i = 0; i < 6; i++)
  {
    // Read the current frame ID
    int result = read_frame_id(fp, tag_name);
    if (result == failure)
    {
      printf("Failed to read frame id\n");
      return;
    }
    // Identify the frame and print its corresponding tag name
    if (strcmp(tag_name, "TIT2") == 0)
    {
      printf("Title\t: ");
    }
    else if (strcmp(tag_name, "TPE1") == 0)
    {
      printf("Artist\t: ");
    }
    else if (strcmp(tag_name, "TALB") == 0)
    {
      printf("Album\t: ");
    }
    else if (strcmp(tag_name, "TYER") == 0)
    {
      printf("Year\t: ");
    }
    else if (strcmp(tag_name, "TCON") == 0)
    {
      printf("Genre\t: ");
    }
    else if (strcmp(tag_name, "COMM") == 0)
    {
      printf("Comment\t: ");
    }

    // Read the size of the current frame
    int res = read_frame_size(fp, &size);
    if (res == failure)
    {
      printf("Failed to read frame size\n");
      return;
    }

    // Skip the 3-byte frame flags
    fseek(fp, 3, SEEK_CUR);

    // Read the frame content into the data buffer
    int ret = read_frame_data(fp, data, size);

    if (ret ==failure)
    {
      printf("Failed to read data");
      return;
    }

    // Display the frame content
    printf("%s\n", data);
  }
}

// Function to read the 4-character frame ID
int read_frame_id(FILE *fp, char *tag_name)
{
  // Read four bytes from the file into tag_name
  if (fread(tag_name, FRAME_ID_SIZE, 1, fp) != 1)
    return failure;

  // Add the null terminator
  tag_name[4] = '\0';
  return success;
}

// Function to modify an existing MP3 tag
void edit_mp3tag(FILE *fp, char *tag, char *new_data)
{
  char tag_name[5]; // Stores the frame ID read from the file
  int size;         // Stores the current frame size
  char *data = NULL;// Stores the frame ID corresponding to the requested tag

  // Calculate the length of the new tag value
  int length = strlen(new_data);

  // Skip the ID3 header and move to the first frame
  fseek(fp, 10, SEEK_SET);

  // store the command-line tag into into temp string 
  if (strcmp(tag, "-t") == 0)
    data = "TIT2";
  else if (strcmp(tag, "-A") == 0)
    data = "TPE1";
  else if (strcmp(tag, "-a") == 0)
    data = "TALB";
  else if (strcmp(tag, "-y") == 0)
    data = "TYER";
  else if (strcmp(tag, "-c") == 0)
    data = "TCON";
  else if (strcmp(tag, "-C") == 0)
    data = "COMM";

   
  for (int i = 0; i < 6; i++)
  {
    // Read the current frame ID
    int result = read_frame_id(fp, tag_name);
    if (result ==failure)
    {
      printf("Failed to read frame id\n");
      return;
    }
    // Read the current frame size
    int res = read_frame_size(fp, &size);
    if (res == failure)
    {
      printf("Failed to read frame size\n");
      return;
    }
    // Skip the three-byte frame flags 
    fseek(fp, 3, SEEK_CUR);

    // Check whether this frame matches the requested tag
    if (strcmp(tag_name, data) == 0)
    {
      // Length of new data string should be less than original data frame
      if (length > (size - 1))
      {
        printf("Error: New Data size is too large\n");
        return;
      }

      // Write the new tag value into the file
      fwrite(new_data, length, 1, fp);

      // Add the remaining space with null bytes 
      while (length < (size - 1))
      {
        fputc('\0', fp);
        length++;
      }
      
      return;
    }
    else
    //move to the next frame
    fseek(fp, size - 1, SEEK_CUR);
  }
}


// Function to read and convert the frame size
int read_frame_size(FILE *fp, unsigned int *frame_size)
{
  unsigned int temp;
   
  // Read the four-byte frame size from the file
  if (fread(&temp, 4, 1, fp) != 1)
    return failure;

  // Reverse the byte order to obtain the frame size   
  *frame_size = (((temp & 0x000000ff) << 24) | ((temp & 0x0000ff00) <<  8) | 
                 ((temp & 0x00ff0000) >>  8) | ((temp & 0xff000000) >> 24)) ;

  return success;
}

// Function to read the content of a frame
int read_frame_data(FILE *fp, char *data, int size)
{
  // Reject a negative frame size
  if (size < 0)
    return failure;

  // Read the frame data 
  if (fread(data, size - 1, 1, fp) != 1)
    return failure;

  // Add a null terminator 
  data[size - 1] = '\0';

  return success;
}
