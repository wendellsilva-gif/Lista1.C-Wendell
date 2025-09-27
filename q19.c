#include <stdio.h>
int main(){
    int num = 0;

    puts("insira um numero: ");
    scanf("%d", &num);

    printf("o numero %d %s\n", num, (num % 2 == 0) ? "e par" : "e impar");

return 0;
}