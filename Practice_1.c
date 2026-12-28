# include <stdio.h>

int main(void) {
    signed short a = 0;
    unsigned short b = 55555;
    int c = 55555;

    printf("unsigned char: %zu bytes\n", sizeof(unsigned char));
    printf("signed short (a = %d): %zu bytes\n", a, sizeof(a));
    printf("unsigned short (b = %d): %zu bytes\n", b, sizeof(b));
    printf("int (c = %d): %zu bytes\n", c, sizeof(c));

    return 0;
}