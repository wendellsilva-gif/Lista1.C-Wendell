#include <stdio.h>
int main(){
    int larg, alt, comp, vol;

    puts("Digite a largura: ");
    scanf("%d", &larg);
    puts("Digite a altura: ");
    scanf("%d", &alt);
    puts("Digite o comprimento: ");
    scanf("%d", &comp);

    vol = larg * alt * comp;
    printf("o volume da caixa e: %d", vol);

return 0;
}