// 8-Dars Uy ishi:
// 10-Misol to'liq ishlanidi:

#include <stdio.h>

int main() {

    int login, parol;
    
    printf("Login kiriting:");
    scanf("%d", &login);

    printf("Parolni kiriting:");
    scanf("%d",&parol);

    if(login==777 && parol==1234){
    printf("Tizimga xush kelibsiz");
    }else{
    printf("Login yoki parol noto'g'ri");
    }
    return 0;
}