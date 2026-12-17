#include <stdio.h>
void preenche(int* xs, int n){
    for (int i = 0; i < n; i++){
        printf("Escreva o %dº elemento da lista: ", i + 1);
        scanf("%d", (xs + i));
    }
}
float media(int* xs, int n){
    float soma = 0.00;
    for (int i = 0; i < n; i++){
        soma += *(xs + i);
    }
    soma /= n;
    return soma;
}
int main(){
    int elementos;
    int vec[100];
    printf("Escreva o número de elementos no vetor: ");
    scanf("%d", &elementos);
    preenche(vec, elementos);
    for (int i = 0; i < elementos; i++){
        printf("%d ", vec[i]);
    }
    printf("\nA média do vetor é de %.2f.\n", media(vec, elementos));
    return 0;
}
