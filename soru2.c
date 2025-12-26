#include <stdio.h>

//252104010 Doğa Han 2.soru Algoritma*1

int ucgensayi(int n) {

    if (n <= 0) return 0;
    return n + ucgensayi(n - 1);

}

void sayilar(int n) {

    if (n <= 0) return;
    sayilar(n - 1);
    printf("%d ", ucgensayi(n));

}

int main() {

    int i, j, n;
    int sayac = 1;

    printf("bir sayi giriniz: ");
    scanf("%d", &n);

    printf("N:%d ucgen sayilar: ", n);
    sayilar(n);
    printf("\n\n");

    int sayitoplami = (n * (n + 1)) / 2;

    for (i = 1; i <= n; i++) {

        for (j = 1; j <= n - i; j++) {

            printf("  ");

        }

        for (j = 1; j <= i; j++) {

            if (sayac <= sayitoplami) {

                printf("%-4d", sayac);
                sayac++;

            }
        }

        printf("\n");

    }

    return 0; 
}