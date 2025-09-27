#include <stdio.h>
int main(){
    int dias;
    float salario = 0;
    float imp_renda = 0;

    puts("insira quantidade de dias: ");
    scanf("%d", &dias);

    if (dias > 20) {
        salario = (dias * 50.25);
        salario += (salario * 0.3);
        imp_renda = salario * 0.1;
        salario = salario - imp_renda;

    } else if ((20 >= dias) & (dias > 10)) {
        salario = (dias * 50.25);
        salario += (salario * 0.2);
        imp_renda = salario * 0.1;
        salario = salario - imp_renda;
    } else {
        salario = (dias * 50.25);
        imp_renda = salario * 0.1;
        salario = salario - imp_renda;
    }
    printf("salario final: %f", salario);

return 0;
}