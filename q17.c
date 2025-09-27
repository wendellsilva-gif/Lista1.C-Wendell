#include <stdio.h>
int main(){
    float pi = 3.14159, r;

    puts("defina o raio: ");
    scanf("%f", &r);

    printf("diametro, circunferencia e area: %f, %f, %f", (2 * r), (2*pi*r), (pi*r*r));

return 0;
}