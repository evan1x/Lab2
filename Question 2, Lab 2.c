/* Evan Nickason
1309237
September 22, 2025
Lab 2, Question 3
*/
#include <stdio.h>
int main()
{
    int temp;
    printf("Enter the temperature in Celsius: ");
    scanf("%d", &temp);

    if (temp <= 0)
    {
        printf("Freezing");
    }
    else if (temp <= 10)
    {
        printf("Very Cold");
    }
    else if (temp <= 20)
    {
        printf("Cold");
    }
    else if (temp <= 30)
    {
        printf("Normal");
    }
    else if (temp <= 40)
    {
        printf("Hot");
    }
    else
    {
        printf("Extremely Hot");
    }

    return 0;
}