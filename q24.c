#include <stdio.h>
int main() {
    float hr, min;
    int s;

    puts("Digite a quantidade de segundos: "); 
    scanf("%d", &s);

    min = s / 60;
    hr = (min / 60);

    printf("tempo em horas: %f\n", hr);
    printf("tempo em minutos: %f\n", min);
    printf("tempo em segundos: %d\n", s);
    
return 0;
}