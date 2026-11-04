#include <stdio.h>

int main()
{
    int n, kelipatan;
    scanf("%d %d", &n, &kelipatan);

    int total_akhir = 0;

    for (int i = 1; i <= n; i++)
    {
        int baris_sum = 0;

        for (int j = i; j >= 1; j--)
        {
            printf("(%d*%d)", j, kelipatan);
            baris_sum = baris_sum + (j * kelipatan);

            if (j > 1)
            {
                printf(" + ");
            }
        }

        printf(" = %d\n", baris_sum);
        total_akhir = total_akhir + baris_sum;
    }

    printf("%d\n", total_akhir);

    return 0;
}