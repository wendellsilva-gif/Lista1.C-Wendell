#include <stdio.h>
int main(){
    float real, dolar, conversao;
    
    puts("valor em reais: ");
    scanf("%f", &real);
    puts("cotacao do dolar: ");
    scanf("%f", &dolar);

    conversao = real / dolar;
    printf("Valor em dolar: %f", conversao);

return 0;
}
