#include <stdio.h>
int main(){
    int x, xsucessor, xantecessor;

    puts("Digite um valor para x: ");
    scanf("%d", &x);

    xsucessor = x + 1;
    xantecessor = x - 1;
    printf("antecessor e sucessor: %d, %d\n", xantecessor, xsucessor);

return 0;
}