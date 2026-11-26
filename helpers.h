#include "bmp.h"

// Оттенки серого
void grayscale(int height, int width, RGBTRIPLE image[height][width]);

// Сепия
void sepia(int height, int width, RGBTRIPLE image[height][width]);

// Отражение по горизонтали
void reflect(int height, int width, RGBTRIPLE image[height][width]);

// Размытие (box blur 3x3)
void blur(int height, int width, RGBTRIPLE image[height][width]);
