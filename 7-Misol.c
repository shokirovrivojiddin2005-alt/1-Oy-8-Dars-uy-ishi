// 8-Dars Uy ishi:
// 7-Misol to'liq ishlanidi:

#include <stdio.h>

int main() {

    int num;
    
    printf("Son kiriting:");
    scanf("%d", &num);

    if(num<30 || num>70){
    printf("Son oraliqdan tashqarida");
        
    }else{
    printf("Son oraliqda");
    }
    return 0;
}