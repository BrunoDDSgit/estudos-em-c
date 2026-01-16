#include <stdio.h>
#include <math.h>

int main(void){

    typedef struct 
    {
        float x;
        float y;
    }Ponto;
     
    Ponto ponto[2];

    for(int i=0 ; i<2; i++)
    {
        printf("Digite o valor de x e y do %i ponto no formato x,y ", i+1);
        scanf("%f,%f", &ponto[i].x , &ponto[i].y);
    }

    float distancia = sqrt(pow((ponto[0].x-ponto[1].x),2)+pow(ponto[0].y-ponto[1].y,2));

    printf("A distancia entre os dois ponto eh de: %.3f", distancia);

    return 0;
}