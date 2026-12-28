#include <stdio.h>

int decrease(int x, int y) {
    int z = 0;
    z = x - y;
    printf("Paying successfully!\n");
    return z;
}

int main(void)
{
    float a;
    float b;

    printf("Enter the price:");
    scanf("%f", &a);
    
    printf("Enter your payment:");
    scanf("%f", &b);
    
    if (b >= a) {
        printf("Your change is: %d\n", decrease(b, a));
    }
    else {
        printf("You don't have enough money!\n");
    }

    return 0;
}