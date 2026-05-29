#include <stdio.h>

int main() {
    int secim;
    double bakiye = 1000.0;
    double miktar;

    do {
        printf("\n--- ATM SISTEMI ---\n");
        printf("1. Bakiye Goruntule\n");
        printf("2. Para Yatir\n");
        printf("3. Para Cek\n");
        printf("4. Cikis\n");
        printf("Secimin: ");
        scanf("%d", &secim);

        switch (secim) {
            case 1:
                printf("Bakiyeniz: %.2lf TL\n", bakiye);
                break;

            case 2:
                printf("Yatirilacak miktar: ");
                scanf("%lf", &miktar);

                if (miktar > 0) {
                    bakiye += miktar;
                    printf("Para yatirildi. Yeni bakiye: %.2lf TL\n", bakiye);
                } else {
                    printf("Gecersiz miktar.\n");
                }
                break;

            case 3:
                printf("Cekilecek miktar: ");
                scanf("%lf", &miktar);

                if (miktar <= 0) {
                    printf("Gecersiz miktar.\n");
                } else if (miktar > bakiye) {
                    printf("Yetersiz bakiye.\n");
                } else {
                    bakiye -= miktar;
                    printf("Para cekildi. Yeni bakiye: %.2lf TL\n", bakiye);
                }
                break;

            case 4:
                printf("Cikis yapiliyor...\n");
                break;

            default:
                printf("Gecersiz secim.\n");
        }

    } while (secim != 4);

    return 0;
}