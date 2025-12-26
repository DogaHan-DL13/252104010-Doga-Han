#include <stdio.h>

//252104010 Doğa Han 3.soru Algoritma*1

int asalolma(int sayi) {

    if (sayi < 2) return 0;
    for (int i = 2; i * i <= sayi; i++) {

        if (sayi % i == 0) return 0;

    }

    return 1;
}

int unluolma(char c) {

    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {

        return 1;
    }

    return 0;
}

int main() {

    int sayac = 0;

    printf("Gecerli isimler sunlardir:\n");

    
    for (char c1 = 'a'; c1 <= 'z'; c1++) {

        for (char c2 = 'a'; c2 <= 'z'; c2++) {
            
            int unluc1 = unluolma(c1);
            int unluc2 = unluolma(c2);
           
            if ((unluc1 && !unluc2) || (!unluc1 && unluc2)) {
                
                int toplam = c1 + c2 + c1;
                
                if (asalolma(toplam)) {

                    sayac++;
                    printf("%d. %c%c%c\n", sayac, c1, c2, c1);
                    
                }
            }
        }
    }

    printf("\ntoplam %d tane gecerli isim bulundu.\n", sayac);

    return 0;
}