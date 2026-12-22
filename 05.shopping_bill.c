
#include <stdio.h>

int main()
{
    float price, quantity, total;

    printf("Enter product price: ");
    scanf("%f", &price);

    printf("Enter quantity: ");
    scanf("%f", &quantity);

    total = price * quantity;

    printf("Total Shopping Bill = Rs. %.2f", total);

    return 0;
}
