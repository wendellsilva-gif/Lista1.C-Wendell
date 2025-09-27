#include <stdio.h>
int main(){
    int celsius, farenheint;

    puts("defina temperatura em graus celsius: ");
    scanf("%d", &celsius);

    farenheint = ((9 * celsius) + 160) / 5;
    printf("temperatura em farenheint: %d", farenheint);

return 0; 
}
