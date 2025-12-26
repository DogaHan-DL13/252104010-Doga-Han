#include <stdio.h>
#include <stdbool.h>

#define boyut 5

//252104010 Doğa Han 5.soru Algoritma*1

void labirentyazdir(int dizi[boyut][boyut]) {

    for (int i = 0; i < boyut; i++) {

        for (int j = 0; j < boyut; j++) {

            printf("%d ", dizi[i][j]);

        }

        printf("\n");

    }
}

bool guvenlimi(int labirent[boyut][boyut], int x, int y) {
   
    return (x >= 0 && x < boyut && y >= 0 && y < boyut && labirent[x][y] == 1);

}

bool labirentcoz(int labirent[boyut][boyut], int x, int y, int cozum[boyut][boyut]) {

    if (x == boyut - 1 && y == boyut - 1) {

        cozum[x][y] = 1;

        return true;
    }

    if (guvenlimi(labirent, x, y)) {
       
        if (cozum[x][y] == 1) return false;

        cozum[x][y] = 1;

        if (labirentcoz(labirent, x + 1, y, cozum)) return true;
        
        if (labirentcoz(labirent, x, y + 1, cozum)) return true;
       
        if (labirentcoz(labirent, x - 1, y, cozum)) return true;
       
        if (labirentcoz(labirent, x, y - 1, cozum)) return true;
        
        cozum[x][y] = 0;

        return false;
    }

    return false;
}

int main() {

    int labirent[boyut][boyut] = {

        {1, 0, 1, 1, 1},
        {1, 0, 1, 0, 1},
        {1, 1, 1, 0, 1},
        {0, 0, 1, 1, 1},
        {1, 1, 1, 0, 1}

    };

    int cozum[boyut][boyut] = {0}; 

    if (labirentcoz(labirent, 0, 0, cozum)) {

        printf("Cikis yolu bulundu:\n");
        labirentyazdir(cozum);

    } else {

        printf("Cikis yolu bulunamadi!\n");
        
    }

    return 0;
}