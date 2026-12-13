    
#include "view.h"

Status read_mp3_info_size(FileInfo* file)
{
    // Read Tag Size
    byte size[4];

    fseek(file->fp, 6, SEEK_SET);

    if (fread(size, sizeof(byte), 4, file->fp) != 4)
    {
        fprintf(stderr, "ERROR: Failed to read tag size\n");
        return failure;
    }

    int tag_size = endian_convert((char*)size);
    file->tag_end = 10 + tag_size;

    return success;
}

int read_frame_size(FileInfo* file)
{
    // Read Frame Size
    byte size_buffer[4];

    if (fread(size_buffer, sizeof(byte), 4, file->fp) != 4)
        return -1;

    int frame_size = endian_convert((char*)size_buffer);

    // Skip 2 bytes of flags & 1 Encoding byte
    fseek(file->fp, 3, SEEK_CUR);

    return frame_size - 1; // Subtract 1 for the encoding byte
}

Status skip_unknown_frame(char* tag, uint frame_size, FileInfo* file)
{
    if (strcmp(tag, "TIT2") != 0 &&
        strcmp(tag, "TPE1") != 0 &&
        strcmp(tag, "TALB") != 0 &&
        strcmp(tag, "TYER") != 0 &&
        strcmp(tag, "TCON") != 0 &&
        strcmp(tag, "COMM") != 0)
    {
        fseek(file->fp, frame_size, SEEK_CUR);
        return success;
    }

    return failure;
}

Status read_mp3_frame(Mp3Tag* tags, FileInfo* file)
{
    char tag[5];

    if (fread(tag, 1, 4, file->fp) != 4)
    {
        fprintf(stderr, "ERROR: Failed to read frame tag\n");
        return failure;
    }

    tag[4] = '\0';

    uint frame_size = read_frame_size(file);

    if (skip_unknown_frame(tag, frame_size, file))
        return success;

    char *data = malloc(frame_size + 1);

    if (fread(data, sizeof(byte), frame_size, file->fp) != frame_size)
    {
        free(data);
        fprintf(stderr, "ERROR: Failed to read frame data for tag %s\n", tag);
        return failure;
    }

    data[frame_size] = '\0';

    if (strcmp(tag, "TIT2") == 0)
        tags->title = data;
    else if (strcmp(tag, "TPE1") == 0)
        tags->artist = data;
    else if (strcmp(tag, "TALB") == 0)
        tags->album = data;
    else if (strcmp(tag, "TYER") == 0)
        tags->year = data;
    else if (strcmp(tag, "TCON") == 0)
        tags->genre = data;
    else if (strcmp(tag, "COMM") == 0)
        tags->comment = data;

    return success;
}

Status read_mp3_tags(Mp3Tag* tags, FileInfo* file)
{
    // Read Tag Size
    read_mp3_info_size(file);

    // Skip the 10 bytes of Header
    fseek(file->fp, 10, SEEK_SET);

    while (ftell(file->fp) < file->tag_end)
    {
        if (!read_mp3_frame(tags, file))
        {
            fprintf(stderr, "ERROR: Failed to read MP3 frame\n");
            return failure;
        }
    }

    fclose(file->fp);

    return success;
}

Status display_mp3_tags(Mp3Tag *tags)
{
    printf("        +------------------------------------------------------------+\n");
    printf("        |                     MP3 TAG READER V2.3                    |\n");
    printf("        +------------------------------------------------------------+\n");
    printf("        |  Title   : %-47s |\n", tags->title);
    printf("        |  Artist  : %-47s |\n", tags->artist);
    printf("        |  Album   : %-47s |\n", tags->album);
    printf("        |  Year    : %-47s |\n", tags->year);
    printf("        |  Genre   : %-47s |\n", tags->genre);
    printf("        |  Comment : %-47s |\n", tags->comment);
    printf("        +------------------------------------------------------------+\n");

    return success;
}