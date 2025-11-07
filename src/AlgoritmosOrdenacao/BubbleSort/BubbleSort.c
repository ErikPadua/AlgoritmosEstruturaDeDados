#include<stdio.h>

void bubbleSort(int vetor[], int tamanho);

int main () {

    int vetor[] = {3,1,4,1,5,9,2,9,2,0,3,5};
    int tamanhoVetor = sizeof(vetor) / sizeof(vetor[0]);

    bubbleSort(vetor, tamanhoVetor);

    for (int i = 0; i < tamanhoVetor; i++) {
        printf("%d", vetor[i]);
    }
}

void bubbleSort(int vetor[], int tamanho) {
    int ordenou;

    for (int i = 0; i < tamanho - 1; i++) {
        ordenou = 0;

        for (int o = 0; o < tamanho - (i + 1); o++) {
            if (vetor[o] > vetor[o + 1]) {
                ordenou = 1;

                int temporario = vetor[o];
                vetor[o] = vetor[o + 1];
                vetor[o + 1] = temporario;
            }
        }

        if (!ordenou) break;
    }
}