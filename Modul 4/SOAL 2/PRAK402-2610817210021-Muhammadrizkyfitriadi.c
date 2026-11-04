#include <stdio.h>

int main()
{
    int max_val;
    scanf("%d", &max_val);

    for (int i = 1; i <= max_val; i++)
    {
        if (i % 2 != 0)
        {
            printf("%d ", i);
        }
    }
    printf("\n");

    for (int i = max_val; i >= 2; i--)
    {
        if (i % 2 == 0)
        {
            printf("%d ", i);
        }
    }
    return 0;
}