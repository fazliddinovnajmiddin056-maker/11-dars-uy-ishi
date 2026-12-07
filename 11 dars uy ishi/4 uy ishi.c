#include <stdio.h>

int main() {
    int tezlik, tanlov, ortacha;

    printf("Avtomobil tezligini kiriting: ");
    scanf("%d", &tezlik);
    
printf("Yol turini tanlang:\n 1.Shahar ichida\n 2. Shahar tashqarisida\n 3. Avtomagistralda\n");
    scanf("%d", &tanlov);
    
    

    

    switch (tanlov) {
        case 1:
            ortacha= 60;
            printf("Tezlik meyori: 60 \n");
            break;

        case 2:
            ortacha = 90;
            printf("Tezlik meyori: 90 \n");
            break;

        case 3:
            ortacha = 110;
            printf("Tezlik meyori: 110 \n");
            break;

        default:
            printf("Notogri tanlov!");
            return 0;
    }

    if (tezlik > ortacha) {
        printf("Tezlik meyordan oshdi!");
    } else {
        printf("Tezlik meyordan oshmadi.");
    }

    return 0;
}
