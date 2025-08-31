#include <stdio.h>

// parse_input fonksiyonu
// arg: programdan gelen input string
// views: 16 elemanlı diziye sayıları doldurur
// return: 1 = başarılı, 0 = hata
int parse_input(char *arg, int views[16])
{
    int i = 0;
    int j = 0;

    while (arg[i])
    {
        // 1-4 arası rakam kontrolü
        if (arg[i] >= '1' && arg[i] <= '4')
        {
            if (j >= 16)
                return 0; // Fazla sayı

            views[j++] = arg[i] - '0';
            i++;

            // Rakamdan sonra ya boşluk ya da string sonu gelmeli
            if (arg[i] != ' ' && arg[i] != '\0')
                return 0;
        }
        // Boşlukları atla
        else if (arg[i] == ' ')
        {
            i++;
        }
        else
        {
            return 0; // Geçersiz karakter
        }
    }

    // DEBUG: kaç sayı okundu ve views dizisi
    printf("DEBUG: toplam sayi = %d\n", j);
    printf("DEBUG: views = ");
    for (int k = 0; k < j; k++)
        printf("%d ", views[k]);
    printf("\n");

    // 16 sayı tam doldurulmuş mu kontrolü
    return (j == 16);
}
