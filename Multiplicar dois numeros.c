#include<stdio.h>

int main(){

    float a,b,multiplica;

    printf("Digite um numero:\n");
    scanf(" %f",&a);

    printf("Digite outro numero:\n");
    scanf(" %f",&b);

    multiplica = a*b;

    printf("O produto entre %.2f * %.2f e igual a %.2f\n",a,b,multiplica);

    return 0;
}
