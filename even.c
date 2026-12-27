#include <stdio.h>

int main(void)
{
    int num = 0;
    int sum = 0;

    while (num <= 100)
    {
        if (num % 2 == 0)
        {
            sum += num;
        }
        num++;
    }

    printf("This is the sum of even numbers: %d\n", sum);
    return 0;
}
