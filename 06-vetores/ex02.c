#include <stdio.h>
void preenche(int* xs, int n){
    for (int i = 0; i < n; i++){
        printf("Escreva o %dº elemento da lista: ", i + 1);
        scanf("%d", (xs + i));
    }
}
void retirar(int* xs, int indice){
    for(int i = indice; i < 4; i++){
        xs[i] = xs[i + 1];
    }
    xs[4] = 0;
}
int main(){
    int vec[5];
    int I;
    preenche(vec, 5);
    for (int i = 0; i < 5; i++){
        printf("%d ", vec[i]);
    }
    printf("\nEscreva o índice do elemento que deseja retirar: ");
    scanf("%d", &I);
    if(I >= 0 && I < 5){
        retirar(vec, I);
        for (int i = 0; i < 5; i++){
    printf("%d ", vec[i]);
    }
    printf("\n");
    }
    else{
        printf("Índice invalido.\n");
    }
    return 0;
}
