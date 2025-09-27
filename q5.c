#include <stdio.h>
int main() {

    float a, pesoideal;
    char sexo;;

    puts("Digite sua altura em metros: ");
    scanf("%f",&a);

    getchar();
    puts ("Digite seu sexo (F para feminino ou M para masculino)");
    scanf("%c", &sexo);

    if (sexo = 'F') {
        pesoideal = 62.1 * (a - 44.7);
    } else if (sexo = 'M') {
        pesoideal = 72.7 * (a - 58);
    } else {
        printf("ERRO");
    }

    printf("seu peso ideal é: %f\n", pesoideal);

return 0;
}
