#include <stdio.h>
int main() {
    int hr, min , s, temp;

    puts("Digite horas: "); 
    scanf("%d", &hr);
    puts("Digite minutos: "); 
    scanf("%d", &min);
    puts("Digite segundos: "); 
    scanf("%d", &s);

    temp = (hr * 60 * 60) + (min * 60) + s;
    printf("tempo em segundos: %d\n", temp);
    
return 0;
}