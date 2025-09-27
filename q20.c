#include <stdio.h>
int main(){
    int x, y;

    puts("insira um x: ");
    scanf("%d", &x);
    puts("insira um y: ");
    scanf("%d", &y);

    printf("x e %s %s\n", (y % x == 0) ? "multiplo" : "nao multiplos", "de y");

return 0;
}