#include <stdio.h>

#define SIZE 8

void generateImage(int image[SIZE][SIZE]);
void brightenImage(int image[SIZE][SIZE]);
void displayImage(int image[SIZE][SIZE]);

int main() {
    int image[SIZE][SIZE];
    generateImage(image);
    printf("Original Image:\n");
    displayImage(image);
    brightenImage(image);

    printf("\nBrightened Image:\n");
    displayImage(image);

    return 0;
}
void generateImage(int image[SIZE][SIZE]) {
    int value = 0;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            value = (i * j * 37 + 50) % 256;  
            image[i][j] = value;
        }
    }
}
void brightenImage(int image[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            image[i][j] += 20;
            if (image[i][j] > 255)
                image[i][j] = 255;
        }
    }
}
void displayImage(int image[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%3d ", image[i][j]);
        }
        printf("\n");
    }
}
