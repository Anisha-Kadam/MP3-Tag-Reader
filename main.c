/*
Name        : Anisha Anil Kadam
Student Id  : 26018c_076 
Start Date  : 22-09-2026
End Date    : 01-10-2026    */

#include <stdio.h>
#include <string.h>
#include "mp3_tag_reader.h"

int main(int argc, char *argv[])
{

    FILE *fp;
    // Check whether the minimum number of command-line arguments is provided
    if (argc < 2)
    {
        printf("Insufficient arguments\n");
        printf("Command format:\n");
        printf("./a.out -v file.mp3\n");
        printf("./a.out -e file.mp3 -t \"New Title\"\n");
        return failure;
    }
    // Check whether the user requested the help menu
    if ((strcmp(argv[1], "-h") == 0) || (strcmp(argv[1], "-help") == 0))
    {
        printf("\n===== MP3 TAG READER HELP =====\n\n");
        printf("Available options:\n");
        printf("  -t   Modifies a Title tag\n");
        printf("  -A   Modifies an Artist tag\n");
        printf("  -a   Modifies an Album tag\n");
        printf("  -y   Modifies a Year tag\n");
        printf("  -c   Modifies a Genre tag\n");
        printf("  -C   Modifies a Comment tag\n\n");
        printf("  -h   Displays this help info\n");
        printf("  -v   Prints View info\n");
        printf("  -e   Edit info\n\n");
        return success;
    }
    // Check whether the user selected the view operation
    else if (strcmp(argv[1], "-v") == 0)
    {
        // View operation requires exactly three arguments
        if (argc != 3)
        {
            printf("Error: Missing MP3 filename.\n");
            return failure;
        }
        // Check the filename
        if (strstr(argv[2], ".mp3") != NULL)
        {
            // Open the MP3 file in binary read mode
            fp = fopen(argv[2], "rb");
        }
        else
        {
            printf("Please enter the .mp3 file\n");
            return file_is_wrong;
        }
        // Check whether the file was opened successfully
        if (fp == NULL)
        {
            perror(" ");
            return failure;
        }
        // Read and display the MP3 tag information
        view_mp3tag(fp);
        // Close the file after viewing the tags
        fclose(fp);
    }
    // Check whether the user selected the edit operation
    else if ((strcmp(argv[1], "-e") == 0))
    {
        // Edit operation requires exactly five arguments
        if (argc != 5)
        {
            printf("Error: Edit command requires a new tag value and a filename.\n");
            return failure;
        }
        // Check the filename
        if ((strstr(argv[2], ".mp3") != NULL))
        {
            // Open the file in binary read and write mode
            fp = fopen(argv[2], "r+b");
        }
        else
        {
            printf("Please enter the .mp3 file\n");
            return file_is_wrong;
        }
        // Check whether the file opened successfully or not
        if (fp == NULL)
        {
            perror(" ");
            return failure;
        }
        // Edit the selected tag using the new value
        edit_mp3tag(fp, argv[3], argv[4]);
        // Close the file after editing
        fclose(fp);
    }else
    {
        printf("Error: Invalid command.\n");
        printf("Command format:\n");
        printf("./a.out -v file.mp3\n");
        printf("./a.out -e file.mp3 -t \"New Title\"\n");
        return failure;
    }

    return success;
}
