

#include <stdio.h>

int main() {

int shakl,uzunlik,eni;

    printf("Sizga qaysi shaklning yuzini hisoblash kere\n 1 kvadrat \n 2 togri tortburchak\n 3 uchburchak\n "); 
scanf("%d",&shakl);
    

switch(shakl){
case 1:
printf("Kvadratning uzunligini kiriting:");
    scanf("%d", &uzunlik);

printf("Kvadratning enini kiriting:");
    scanf("%d", &eni);
  
    printf("Kvadratning yuzasi topildi:");
       printf("%d",uzunlik * eni );
    
    break;
    case 2:
printf("Togri tortburchakning uzunligini kiriting:");
    scanf("%d", &uzunlik);

printf("Togri tortburchakning enini kiriting:");
    scanf("%d", &eni);
  
    printf("Togri tortburchakning yuzasi topildi:");
       printf("%d",uzunlik * eni );
    
    break;

    case 3:
printf("Uchburchakning uzunligini kiriting:");
    scanf("%d", &uzunlik);

printf("Uchburchakning enini kiriting:");
    scanf("%d", &eni);
  
    printf("Uchburchakning yuzasi topildi:");
       printf("%d",uzunlik * eni );
    
    break;

     default:
            printf("Bu sonda  hech qanday shakl mavjud emas!!!");


}



    
    return 0;
}