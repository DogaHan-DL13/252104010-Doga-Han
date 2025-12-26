#include <stdio.h>
#include <string.h>

//252104010 Doğa Han 4.soru Algoritma*1

void sifreleme(char mesaj[], int anahtar) {

    char eleman;

    for (int i = 0; mesaj[i] != '\0'; ++i) {

        eleman = mesaj[i];
        if (eleman >= 'A' && eleman <= 'Z') {

           eleman = (eleman - 'A' + anahtar)%26 + 'A';

        }
       
        else if (eleman >= 'a' && eleman <= 'z') {

            eleman= (eleman - 'a' + anahtar)%26 + 'a';

        }

        mesaj[i] = eleman;

    }
}

void cozum(char mesaj[], int anahtar) {

    char eleman;

    for (int i = 0; mesaj[i] != '\0'; ++i) {

        eleman = mesaj[i];
        if (eleman >= 'A' && eleman <= 'Z') {

            eleman = (eleman - 'A' - anahtar + 26)%26 + 'A';

        } else if (eleman >= 'a' && eleman <= 'z') {

            eleman = (eleman - 'a' - anahtar + 26)%26 + 'a';

        }

        mesaj[i] = eleman;

    }
}

int main() {

    char mesaj[340];
    int anahtar;

    printf("iletmek istediginiz mesaji giriniz: ");
    fgets(mesaj, sizeof(mesaj), stdin);
    
    mesaj[strcspn(mesaj, "\n")] = 0;

    printf("anahtar degerini giriniz: ");
    scanf("%d", &anahtar);
    getchar();
    
    sifreleme(mesaj, anahtar);
    printf("sifrelenmis mesajiniz: %s\n", mesaj);

    printf("cozmek istediginiz mesaji giriniz: ");
    fgets(mesaj, sizeof(mesaj), stdin);

    mesaj[strcspn(mesaj, "\n")] = 0;

    printf("anahtar degerini giriniz: ");
    scanf("%d", &anahtar);
    
    cozum(mesaj, anahtar);
    printf("cozulmus mesajiniz: %s\n", mesaj);

    return 0;
}