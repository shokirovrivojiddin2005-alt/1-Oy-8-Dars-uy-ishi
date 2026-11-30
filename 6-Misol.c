// 8-Dars Uy ishi:
// 6-Misol to'liq ishlanidi:

#include <stdio.h>

int main() {

     int age, ball;
    
     printf("Yoshingizni kiriting:");
     scanf("%d", &age);

     printf("Ballingizni kiriting:");
     scanf("%d", &ball);

    if(age>=16 && ball>=50){
    printf("Imtihonga kirishi mumkin");
    }else {
    printf("Imtihonga kira olmaydi");
        
    }
    return 0;
}