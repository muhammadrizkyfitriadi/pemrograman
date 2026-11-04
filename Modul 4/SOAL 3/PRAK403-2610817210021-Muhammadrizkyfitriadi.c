#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    if (a > b)
    {
        int total_langkah = a - b + 1;
        for (int i = 0; i < total_langkah; i++)
        {
            printf("%d %d", a, b);
            if (i < total_langkah - 1)
            {
                printf(" - ");
            }
            a = a - 1;
            b = b + 1;
        }
    }
    else
    {
        int total_langkah = b - a + 1;
        for (int i = 0; i < total_langkah; i++)
        {
            printf("%d %d", a, b);
            if (i < total_langkah - 1)
            {
                printf(" - ");
            }
            a = a + 1;
            b = b - 1;
        }
        return 0;
    }
}