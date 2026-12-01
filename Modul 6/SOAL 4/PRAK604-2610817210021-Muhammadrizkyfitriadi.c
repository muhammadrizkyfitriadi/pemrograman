#include <stdio.h>
#include <string.h>

int main()
{
    char kode[100], pesan[100], hasil[100];
    int bintang = 0, pagar = 0;

    scanf(" %[^\n]%*c", kode);
    scanf(" %[^\n]%*c", pesan);

    int panjang = strlen(kode);

    if (panjang != strlen(pesan))
    {
        printf("Panjang kalimat berbeda, pesan palsu");
        return 0;
    }

    for (int i = 0; i < panjang; i++)
    {
        if (kode[i] == ' ' && pesan[i] == ' ')
        {
            hasil[i] = ' ';
        }
        else if (kode[i] == pesan[i])
        {
            hasil[i] = '*';
            bintang++;
        }
        else
        {
            hasil[i] = '#';
            pagar++;
        }
    }
    hasil[panjang] = '\0';

    printf("%s\n", hasil);
    printf("* = %d\n", bintang);
    printf("# = %d\n", pagar);

    if (bintang >= pagar)
    {
        printf("Pesan Asli");
    }
    else
    {
        printf("Pesan Palsu");
    }
    return 0;
}