#include <stdio.h>

int main() {

    int inicio;
    int fin;
    int incremento;
    int i;

    printf("Ingrese el numero inicial: ");
    scanf("%d", &inicio);

    printf("Ingrese el numero final: ");
    scanf("%d", &fin);

    printf("Ingrese el incremento: ");
    scanf("%d", &incremento);

    if(incremento == 0){
        printf("El incremento no puede ser cero\n");
        return 0;
    }

    printf("Numeros desde %d hasta %d:\n", inicio, fin);

    if(inicio < fin){
        for(i = inicio; i <= fin; i = i + incremento){
            printf("%d\n", i);
        }
    }else{
        for(i = inicio; i >= fin; i = i + incremento){
            printf("%d\n", i);
        }
    }

    return 0;
}