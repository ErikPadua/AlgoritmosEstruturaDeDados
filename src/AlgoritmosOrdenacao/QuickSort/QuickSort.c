#include<stdio.h>

void quickSort(int vetor[], int inicioVetor, int fimVetor);

int main () {

    int vetor[] = {3,1,4,1,5,9,2,9,2,0,3,5};
    int tamanhoVetor = sizeof(vetor) / sizeof(vetor[0]);

    quickSort(vetor, 0, tamanhoVetor - 1);

    for (int i = 0; i < tamanhoVetor; i++) {
        printf("%d", vetor[i]);
    }
}

void quickSort(int vetor[], int inicioVetor, int fimVetor) {
    if (inicioVetor < fimVetor) {
        int pivo = vetor[fimVetor];
        int indiceParticao = inicioVetor - 1;

        for (int i = inicioVetor; i < fimVetor; i++) {
            if(vetor[i] < pivo) {
                indiceParticao++;
                
                int temporario = vetor[indiceParticao];
                vetor[indiceParticao] = vetor[i];
                vetor[i] = temporario;
            }
        }

        int temporario = vetor[indiceParticao + 1];
        vetor[indiceParticao + 1] = vetor[fimVetor];
        vetor[fimVetor] = temporario;

        int indicePivo = indiceParticao + 1;

        quickSort(vetor, inicioVetor, indicePivo - 1);
        quickSort(vetor, indicePivo + 1, fimVetor);
    }
}