#include <stdio.h>

int main(void){

    float notas[3];
    int pesos[3];
    float numerador = 0;
    float denominador = 0;

    for(int i=0; i<3; i++){
        printf("Digite a %d nota e seu peso entre - (ex: nota-peso): ", i+1);
        scanf("%f-%d", &notas[i], &pesos[i]);
        numerador += notas[i]*pesos[i];
        denominador += pesos[i];
    }

    float media = numerador/denominador;
    printf("Sua media eh de: %.2f", media);

    return 0;
}