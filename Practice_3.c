#include <stdio.h>

int decrease(int x, int y) {
    int z = 0;
    z = x - y;
    printf("Paying successfully!\n");
    return z;
}

int main(void)
{
    int a;
    int b;

    printf("Enter the price:");
    scanf("%d", &a);
    
    printf("Enter your payment:");
    scanf("%d", &b);
    
    if (b >= a) {
        printf("Your change is: %d\n", decrease(b, a));
    }
    else {
        printf("You don't have enough money!\n");
    }

    return 0;
}