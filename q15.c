#include <stdio.h>
int main(){
    int hr;
    float val_hr;
    float sal_bruto = 0;
    float sal_liq = 0;
    float desc_inss = 0;

    puts("insira quantidade de horas trabalhadas: ");
    scanf("%d", &hr);
    puts("insira o valor da hora: ");
    scanf("%f", &val_hr);
    puts("insira o percentual de desconto: ");
    scanf("%f", &desc_inss);

    desc_inss = desc_inss / 100;
    sal_bruto = val_hr * hr;
    desc_inss = desc_inss * sal_bruto;
    sal_liq = sal_bruto - desc_inss;

    printf("salario bruto e liquido: %f, %f", sal_bruto, sal_liq);

return 0;
}