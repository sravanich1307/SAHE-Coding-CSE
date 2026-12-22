
#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter electricity units: ");
    scanf("%d", &units);

    if (units < 0)
        printf("Invalid Units");
    else if (units <= 100)
    {
        bill = units * 2.00;
        printf("Bill = Rs. %.2f", bill);
    }
    else if (units <= 200)
    {
        bill = 200 + (units - 100) * 3.00;
        printf("Bill = Rs. %.2f", bill);
    }
    else
    {
        bill = 500 + (units - 200) * 5.00;
        printf("Bill = Rs. %.2f", bill);
    }

    return 0;
}
