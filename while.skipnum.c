#include <stdio.h>

int main(void)
{
    int num = 0;

    while (num < 10)
    {
        num++;
        if (num % 3 == 0)
        {
            continue;
        }
        printf("%d\n", num);
    }

    return 0;
}
