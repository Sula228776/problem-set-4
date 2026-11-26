// Типы данных формата BMP (по документации Microsoft)

#include <stdint.h>

typedef uint8_t  BYTE;
typedef uint32_t DWORD;
typedef int32_t  LONG;
typedef uint16_t WORD;

// Заголовок файла BMP — 14 байт
typedef struct
{
    WORD   bfType;       // сигнатура "BM" = 0x4d42
    DWORD  bfSize;       // размер файла в байтах
    WORD   bfReserved1;
    WORD   bfReserved2;
    DWORD  bfOffBits;    // где начинаются пиксели (54)
} __attribute__((__packed__))
BITMAPFILEHEADER;

// Заголовок изображения — 40 байт
typedef struct
{
    DWORD  biSize;          // размер этого заголовка (40)
    LONG   biWidth;         // ширина в пикселях
    LONG   biHeight;        // высота (отрицательная = строки сверху вниз)
    WORD   biPlanes;
    WORD   biBitCount;      // бит на пиксель (24)
    DWORD  biCompression;   // 0 = без сжатия
    DWORD  biSizeImage;
    LONG   biXPelsPerMeter;
    LONG   biYPelsPerMeter;
    DWORD  biClrUsed;
    DWORD  biClrImportant;
} __attribute__((__packed__))
BITMAPINFOHEADER;

// Один пиксель: порядок BGR (синий, зелёный, красный)
typedef struct
{
    BYTE  rgbtBlue;
    BYTE  rgbtGreen;
    BYTE  rgbtRed;
} __attribute__((__packed__))
RGBTRIPLE;
