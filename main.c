#include<stdio.h>
#include<stdlib.h>

// Fonksiyon: Belirli bir müşterinin bakiyesini gunceller
void paraYatir(int bankaVerisi[3][3], int musteriNo, int miktar) {
    // Bakiyeyi güncelle (1. sütun)
    bankaVerisi[musteriNo][1] += miktar;
    // Son işlem tutarını kaydet (2. sütun)
    bankaVerisi[musteriNo][2] = miktar;
    printf("\nIslem Basarili! Musteri %d hesabina %d TL yatirildi.\n", bankaVerisi[musteriNo][0], miktar);
}

// Fonksiyon: Tum banka raporunu doker
void bankaRaporu(int veriler[3][3]) {
    printf("\nBANKA GUNLUK RAPORU\n");
    printf("ID\tBakiye\tSon Islem\n");
    for (int i = 0; i < 3; i++) {
        printf("%d\t%d TL\t%d TL\n", veriler[i][0], veriler[i][1], veriler[i][2]);
    }
    printf("\n");
}

int main() {
    // 3 Musteri, 3 Veri Tipi: {ID, Bakiye, SonIslem}
    int musteriler[3][3] = {
        {101, 5000, 0},
        {102, 2500, 0},
        {103, 12000, 0}
    };

    int secim, miktar, hedefMusteri;

    while (1) {
        printf("\n1- Bakiye Goruntule (Rapor)\n");
        printf("2- Para Yatir\n");
        printf("3- Cikis\n");
        printf("Seciminiz: ");
        scanf_s("%d", &secim);

        if (secim == 3) break;

        switch (secim) {
        case 1:
            bankaRaporu(musteriler);
            break;
        case 2:
            printf("Musteri sirasi (0, 1, 2): ");
            scanf_s("%d", &hedefMusteri);
            printf("Yatirilacak miktar: ");
            scanf_s("%d", &miktar);

            if (hedefMusteri >= 0 && hedefMusteri < 3) {
                paraYatir(musteriler, hedefMusteri, miktar);
            }
            else {
                printf("Gecersiz musteri!\n");
            }
            break;
        default:
            printf("Hatali secim!\n");
        }
    }

    printf("Sistem kapatiliyor. Iyi gunler efendim!\n");
    return 0;
}
