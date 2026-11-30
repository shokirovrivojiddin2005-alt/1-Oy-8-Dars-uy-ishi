// 8-Dars Uy ishi:
// 5-Misol to'liq ishlanidi:

#include <stdio.h>

int main() {
    
    int num;
    
    printf("Son kiriting:");
    scanf("%d", &num);

    if(num%5==0 || num%10==0){
    printf("Mos keladi");
        
    } else {
    printf("Mos kelmaydi");    
    } 
    
    return 0;
}