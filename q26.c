#include <stdio.h>
#include <math.h>

int main(){
    float media_ari, media_geo;
    float a, b, c;

    puts("insira um numero: ");
    scanf("%f", &a);
    puts("insira um numero: ");
    scanf("%f", &b);
    puts("insira um numero: ");
    scanf("%f", &c);

    media_ari = (a + b + c) / 3;
    media_geo = pow((a * b *c), (1/3));
    printf("medias arimetica e geometrica: %f, %f", media_ari, media_geo);

return 0;
}