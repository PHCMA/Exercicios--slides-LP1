#include <stdio.h>
void preenche(int* xs, int n){
    for (int i = 0; i < n; i++){
        printf("Escreva o %dº elemento da lista: ", i + 1);
        scanf("%d", (xs + i));
    }
}
void medias(int* vs){
    for (int i = 0; i < 6; i++){
        vs[i] = (vs[2 * i] + vs[2 * i + 1]) / 2;
    }
}
int main(){
    int vec[12];
    preenche(vec, 12);
    for (int i = 0; i < 12; i++){
        printf("%d ", vec[i]);
    }
    printf("\n");
    medias(vec);
    for(int i = 0; i < 6; i++){
        printf("%d ", vec[i]);
    }
    printf("\n");
    return 0;
}
