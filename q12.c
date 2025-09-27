#include <stdio.h>
int main(){
    int a, b, atemp;

    puts("digite a: ");
    scanf("%d", &a);
    puts("digite b: ");
    scanf("%d", &b);

    atemp = a;
    a = b;
    b = atemp;

    printf("a & b:, %d, %d", a, b);

return 0;
}