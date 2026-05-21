#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "binary_image.h"

/******************************************************************************/

void init_binary_image(BinaryImage* img) //initialiser une img
{
    if (img == NULL)
    {
        return;
    }

    img->width = 0;
    img->height = 0;
    img->data = NULL;
}

unsigned int get_row_size_binary_image(unsigned int width) //recup row size par calcul
{
    return (width + 7) / 8;
}

unsigned int get_data_size_binary_image(unsigned int width,
                                        unsigned int height) //recup data size
{
    return get_row_size_binary_image(width) * height; //width*height = data
}

BinaryImage* new_binary_image(unsigned int width,
                              unsigned int height)
{
    BinaryImage* img = (BinaryImage*)malloc(sizeof(BinaryImage));
    if (!img) return NULL;

    img->width = width;
    img->height = height;

    unsigned int size = get_data_size_binary_image(width, height); //img size
    img->data = (unsigned char*)calloc(size, sizeof(unsigned char));

    if (!img->data)
    {
        free(img);
        return NULL;
    }

    return img;
}

void delete_binary_image(BinaryImage** pimg)
{
    if (pimg == NULL || *pimg == NULL)
        return;

    free((*pimg)->data);
    free(*pimg);
    *pimg = NULL;
}

/**************************************************************************/
/**************************************************************************/

void set_pixel_binary_image(BinaryImage* img,
                            unsigned int row,
                            unsigned int col,
                            int value)
{
	if (!img) return; //pointeur invalide
	if((row < 0) || (row > img->height) || (col < 0) || (col > img->width)) //coordonnées invalides
	{
		printf("coordonnée hors image, veuilez vérifier vos coordonnées !\n");
	}
	if(!img->data) //image vide
	{
		free(img);
		return NULL;
	}
	
    	unsigned int index = row * img->width + col;
	img->data[index] = (value != 0) ? 1 : 0; //set value @ pixel:row,col
}

int get_pixel_binary_image(const BinaryImage* img,
                           unsigned int row,
                           unsigned int col)
{
	if (!img) return NULL; //pointeur invalide
        if((row < 0) || (row > img->height) || (col < 0) || (col > img->width)) //coordonnées invalides
        {
                printf("coordonnée hors image, veuilez vérifier vos coordonnées !\n");
        }
        if(!img->data) //image vide
        {
                free(img);
                return NULL;
        }

	unsigned int index = row * img->width + col;
	return img->data[index]; 
}


void show_binary_image(const BinaryImage* img)
{
        if (!img) return; //pointeur invalide

	unsigned int rows, columns = 0;
	for(rows; rows < img->height; rows++)
	{
		for(columns; columns < img->width; columns)
		{
            		if (get_pixel_binary_image(img, rows, columns))
                		printf("*"); //pixel
            		else
                		printf("."); //no pixel
        	}
        printf("\n");
    	}
}

void draw_rectangle_binary_image(BinaryImage* img,
                                 int row, int col,
                                 int height, int width,
                                 int filled)
{
        if (!img) return; //pointeur invalide

	for (int rows = 0; rows < height; rows++)
    	{
        	for (int columns = 0; columns < width; columns++)
        	{
            		int rr = row + rows;
            		int cc = col + columns;

            		if (rr < 0 || cc < 0 || rr >= (int)img->height || cc >= (int)img->width)
                	continue;

            		if (!filled)
            		{
                		//contour only
                		if (r != 0 && r != height - 1 &&
                    		c != 0 && c != width - 1)
                    		continue;
            		}
            	set_pixel_binary_image(img, rr, cc, 1);
        	}
    	}
}

BinaryImage* crop_binary_image(const BinaryImage* src,
                               unsigned int row,
                               unsigned int col,
                               unsigned int height,
                               unsigned int width)
{
	
}

/*****************************************************************************/
/*****************************************************************************/
void invert_binary_image(BinaryImage* img)
{
    	if (!img || !img->data)
        	return;

    	for (unsigned int r = 0; r < img->height; r++)
    	{
        	for (unsigned int c = 0; c < img->width; c++)
        	{
            	int v = get_pixel_binary_image(img, r, c);
            	set_pixel_binary_image(img, r, c, !v);
        	}
    	}
}

void mirror_horizontal_binary_image(BinaryImage* img)
{

        if (!img) return; //pointeur invalide

    	for (unsigned int r = 0; r < img->height; r++)
    	{
        	for (unsigned int c = 0; c < img->width / 2; c++)
        	{
            	unsigned int opposite = img->width - 1 - c;

            	int left = get_pixel_binary_image(img, r, c);
            	int right = get_pixel_binary_image(img, r, opposite);

            	set_pixel_binary_image(img, r, c, right);
            	set_pixel_binary_image(img, r, opposite, left);
        	}
    	}

}

/*****************************************************************************/
/*****************************************************************************/
int save_binary_image(const char* filename,
                      const BinaryImage* img)
{
	
}

BinaryImage* load_binary_image(const char* filename)
{

}

/******************************************************************************/
/******************************************************************************/
