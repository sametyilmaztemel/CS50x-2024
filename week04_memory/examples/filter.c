/**
 * filter.c — CS50x 2023 Week 4
 *
 * Image filter operations on BMP pixel data.
 * Implements grayscale, sepia, reflect, and blur filters.
 * Operates on RGBTRIPLE arrays (from BMP file).
 */

#include <stdio.h>
#include <stdint.h>

typedef uint8_t BYTE;

// Represents an RGB pixel
typedef struct
{
    BYTE rgbtBlue;
    BYTE rgbtGreen;
    BYTE rgbtRed;
} RGBTRIPLE;

// Clamp value to 0-255 range
int clamp(int value)
{
    return value < 0 ? 0 : (value > 255 ? 255 : value);
}

// Convert pixel to grayscale (average of R, G, B)
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            BYTE avg = (image[i][j].rgbtRed + image[i][j].rgbtGreen + image[i][j].rgbtBlue) / 3;
            image[i][j].rgbtRed = avg;
            image[i][j].rgbtGreen = avg;
            image[i][j].rgbtBlue = avg;
        }
    }
}

// Apply sepia tone using the standard formula
void sepia(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            BYTE r = image[i][j].rgbtRed;
            BYTE g = image[i][j].rgbtGreen;
            BYTE b = image[i][j].rgbtBlue;

            image[i][j].rgbtRed = clamp((int)(0.393 * r + 0.769 * g + 0.189 * b));
            image[i][j].rgbtGreen = clamp((int)(0.349 * r + 0.686 * g + 0.168 * b));
            image[i][j].rgbtBlue = clamp((int)(0.272 * r + 0.534 * g + 0.131 * b));
        }
    }
}

// Reflect image horizontally
void reflect(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width / 2; j++)
        {
            RGBTRIPLE temp = image[i][j];
            image[i][j] = image[i][width - 1 - j];
            image[i][width - 1 - j] = temp;
        }
    }
}

// Blur image using a box blur (average of surrounding pixels)
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE copy[height][width];

    // Copy original image
    for (int i = 0; i < height; i++)
        for (int j = 0; j < width; j++)
            copy[i][j] = image[i][j];

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            int rsum = 0, gsum = 0, bsum = 0, count = 0;

            // Average the 3x3 neighborhood
            for (int di = -1; di <= 1; di++)
            {
                for (int dj = -1; dj <= 1; dj++)
                {
                    int ni = i + di, nj = j + dj;
                    if (ni >= 0 && ni < height && nj >= 0 && nj < width)
                    {
                        rsum += copy[ni][nj].rgbtRed;
                        gsum += copy[ni][nj].rgbtGreen;
                        bsum += copy[ni][nj].rgbtBlue;
                        count++;
                    }
                }
            }

            image[i][j].rgbtRed = rsum / count;
            image[i][j].rgbtGreen = gsum / count;
            image[i][j].rgbtBlue = bsum / count;
        }
    }
}
