// 8-Dars Uy ishi:
// 4-Misol to'liq ishlanidi:

#include <stdio.h>

int main() {

    int  temperature;
    
    printf("Haroratni kiriting:");
    scanf("%d",  &temperature);

    if ( temperature<35 &&  temperature>20){
        printf("Havo iliq");
    }else {
        printf("Havo salqin yoki issiq");
    }
    
    return 0;
}