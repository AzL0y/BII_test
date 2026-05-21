#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


typedef struct _BinaryImage
{
	unsigned int width;
	unsigned int height;
	unsigned char* data;
} BinaryImage

/*****************************************************************************/
void init_binary_image(BinaryImage* img);

unsigned int get_row_size_binary_image(unsigned int width);

unsigned int get_data_size_binary_image(unsigned int width,
					unsigned int height);

BinaryImage* new_binary_image(unsigned int width,
			      unsigned int height);

void delete_binary_image(BinaryImage** pimg);

/******************************************************************************/
void set_pixel_binary_image(BinaryImage* img,
			    unsigned int row,
			    unsigned int col,
			    int value);

int get_pixel_binary_image(const BinaryImage* img,
			   unsigned int row,
			   unsigned int col);

/******************************************************************************/

void show_binary_image(const BinaryImage* img);

void draw_rectangle_binary_image(BinaryImage* img,
				 int row, int col,
				 int height, int width,
				 int filled);

BinaryImage* crop_binary_image(const BinaryImage* src,
			       unsigned int row,
			       unsigned int col,
			       unsigned int height,
			       unsigned int width);

/*****************************************************************************/

void invert_binary_image(BinaryImage* img);

void mirror_horizontal_binary_image(BinaryImage* img);

/*****************************************************************************/

int save_binary_image(const char* filename,
		      const BinaryImage* img);

BinaryImage* load_binary_image(const char* filename);

/******************************************************************************/
