#include <stdio.h>
int main(){
    int x, y, soma, diferenca, produto, quociente, resto;
    
    puts("valor x: ");
    scanf("%d", &x);
    puts("valor y: ");
    scanf("%d", &y);

    soma = x + y;
    diferenca = x - y;
    produto = x * y;
    quociente = x / y;
    resto = x % y;

    printf("soma: %d\n", soma);
    printf("diferenca: %d\n", diferenca);
    printf("produto: %d\n", produto);
    printf("quociente: %d\n", quociente);
    printf("resto: %d\n", resto);

return 0;
}