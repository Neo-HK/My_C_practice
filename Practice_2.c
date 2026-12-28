#include <stdio.h>

int main(void)
{
    int a = 2 +2;
    float b = 3.11 + 4.11;
    float c = 5.00 * 6.333;
    int d = 1 /2;
    double e = 1.0 / 2;
    
    printf("a = %d\n", a);
    printf("b = %f\n", b);
    printf("c = %f\n", c);
    printf("d = %d\n", d);
    printf("e = %.11lf\n", e);

    int h = !1;
    int i = !0;
    printf("h = %d\n", h);
    printf("i = %d\n", i);

    int j;
    for ( j = 0; j < 10 ; j = j + 1) {
    if ( j % 2 == 0 ) {
    printf("Even number: %d\n", j);
    }
    else {
    printf("Odd number: %d\n", j);
    }
    }
    return 0;
}