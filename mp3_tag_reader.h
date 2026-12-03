#ifndef MP3_FILE_READER_FILE
#define MP3_FILE_READER_FILE

#define FRAME_ID_SIZE 4
#define FRAME_HEADER_SIZE 10

enum return_val{
    success=0,
    failure=-1,
    file_is_wrong=1,

};

void view_mp3tag(FILE *fp);
void edit_mp3tag(FILE *fp, char *tag, char *new_data); 


int read_frame_id(FILE *fp,char *);
int read_frame_size(FILE *fp, unsigned int *);
int read_frame_data(FILE *fp, char *data, int size);


#endif