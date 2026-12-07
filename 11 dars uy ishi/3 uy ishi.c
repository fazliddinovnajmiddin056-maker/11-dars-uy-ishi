#include <stdio.h>

int main() {

    int day;
    
    printf("Hafta kunini kiriting: ");
    scanf("%d", &day);

    switch (day) {
        case 1:
            printf("Dasturlash darsi");
            break;
        case 2:
            printf("Ing liz tili darsi");
            break;
        case 3:
            printf("Matematika darsi");
            break;
        case 4:
            printf("Ona tili darsi");
            break;
        case 5:
            printf("Tarix darsi");
            break;
        case 6:
            printf("Rus tili darsi");
            break;
        case 7:
            printf("dam olish kuni");
            break;
        default:
            printf("Bu raqamda mashgulotlar yo'q!!!");
    }

    
    return 0;
}