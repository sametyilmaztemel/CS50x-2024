/**
 * recover.c — CS50x 2023 Week 4
 *
 * Recovers JPEG images from a raw memory card file.
 * JPEG files start with signature bytes: 0xff 0xd8 0xff 0xe0-0xef
 * Each JPEG is written to a separate output file (000.jpg, 001.jpg, ...).
 *
 * Usage: ./recover card.raw
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#define BLOCK_SIZE 512

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./recover image\n");
        return 1;
    }

    FILE *input = fopen(argv[1], "r");
    if (input == NULL)
    {
        printf("Could not open file.\n");
        return 1;
    }

    uint8_t buffer[BLOCK_SIZE];
    FILE *output = NULL;
    int file_count = 0;
    char filename[8];

    while (fread(buffer, BLOCK_SIZE, 1, input) == 1)
    {
        // Check for JPEG signature: ff d8 ff e0-ef
        if (buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff &&
            (buffer[3] & 0xf0) == 0xe0)
        {
            // Close previous file if open
            if (output != NULL)
                fclose(output);

            // Open new output file
            sprintf(filename, "%03i.jpg", file_count);
            output = fopen(filename, "w");
            file_count++;
        }

        // Write block to current JPEG file
        if (output != NULL)
            fwrite(buffer, BLOCK_SIZE, 1, output);
    }

    // Clean up
    if (output != NULL)
        fclose(output);
    fclose(input);

    printf("Recovered %i JPEG files.\n", file_count);
}
