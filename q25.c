#include <stdio.h>
#include <math.h>

int main(){
    float d;
    int x1, y1, x2, y2;

    puts("insira um x1: ");
    scanf("%d", &x1);
    puts("insira um y1: ");
    scanf("%d", &y1);
    puts("insira um x2: ");
    scanf("%d", &x2);
    puts("insira um y2: ");
    scanf("%d", &y2);

    d = sqrt(((x2 - x1)*(x2 - x1)) + ((y2 - y1)*(y2 - y1)));
    printf("%f", d);

return 0;
}   