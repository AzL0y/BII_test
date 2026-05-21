#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "binary_image.h"

int main()
{
    printf("=== Binary Image Test ===\n");

    //Create img
    BinaryImage* img = new_binary_image(16, 8);

    if (!img)
    {
        printf("Allocation failed\n");
        return 1;
    }

    printf("\nInitial empty image:\n");
    show_binary_image(img);

    //Draw rectangle (filled)
    draw_rectangle_binary_image(img, 1, 1, 5, 10, 1);

    printf("\nAfter drawing filled rectangle:\n");
    show_binary_image(img);

    //Invert image
    invert_binary_image(img);

    printf("\nAfter invert:\n");
    show_binary_image(img);

    //Mirror horizontally
    mirror_horizontal_binary_image(img);

    printf("\nAfter horizontal mirror:\n");
    show_binary_image(img);

    //Test pixel
    printf("\nSetting single pixel (0,0)\n");
    set_pixel_binary_image(img, 0, 0, 1);

    printf("Pixel (0,0) = %d\n",
           get_pixel_binary_image(img, 0, 0));

    show_binary_image(img);

    //delete
    delete_binary_image(&img);
    delete_binary_image(&cropped);

    printf("\nMemory clean\n");

    return 0;
}
