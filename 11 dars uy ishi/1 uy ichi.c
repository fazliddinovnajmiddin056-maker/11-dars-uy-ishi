

#include <stdio.h>

int main() {

int menyu;

    printf("Qaysi ichimlikni buyuurtma bermoqchisiz:\n 1 suv \n 2 choy\n 3 kofee\n 4 sharbat\n");
    
scanf("%d",&menyu);


switch(menyu){
case 1:
       printf("Buyurtmangiz qabul qilindi 2 minutda suvingizni op kelamiz");
    break;
case 2:
         printf("Buyurtmangiz qabul qilindi 2 minutda choyingizni op kelamiz");
    break;
 case 3:
           printf("Buyurtmangiz qabul qilindi 2 minutda kofengizni op kelamiz");
    break;
case 4:
          printf("Buyurtmangiz qabul qilindi 2 minutda sharbatingizni op kelamiz");
    break;
    default:
            printf("Bu sonda  ichimlik mavjud emas!!!");

}



    
    return 0;
}