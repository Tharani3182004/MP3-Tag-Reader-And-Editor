#include "help.h"
#include "common.h"

void display_help(){
    printf("        +------------------------------------------------------------+\n");
    printf("        |                     MP3 TAG READER V2.3                    |\n");
    printf("        +------------------------------------------------------------+\n");
    printf("        |  USAGE                                                     |\n");
    printf("        |  -v <file.mp3>                             View MP3 tags   |\n");
    printf("        |  -e <file.mp3> <tag> <new_value>           Edit MP3 tag    |\n");
    printf("        |  -h                                        Display help    |\n");
    printf("        +------------------------------------------------------------+\n");
    printf("        |  AVAILABLE TAGS                                            |\n");
    printf("        |  -y  Year            -t  Title            -A  Artist       |\n");
    printf("        |  -a  Album           -g  Genre            -c  Comment      |\n");
    printf("        +------------------------------------------------------------+\n");
}