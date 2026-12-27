#include <stdio.h>
int main()
{
    int num;
    int sum = 0;
    // condition in range
    while (num <= 100)
    {
        /* process to follow after condition met*/
        if (num % 2 == 0)
        {
            sum += num;
        };
        break;
    };
    printf("This is the sum of even numbers:%d\n", sum);
    return 0;
}
