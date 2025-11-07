# QuickSort

O Quick Sort é um dos algoritmos de ordenação mais eficientes e amplamente utilizados na computação.
Ele utiliza a técnica de divisão e conquista, dividindo o vetor em partes menores e ordenando cada uma delas de forma recursiva.

## Funcionamento

<p align="center">
  <img src="https://upload.wikimedia.org/wikipedia/commons/f/fe/Quicksort.gif" alt="Quick Sort exemplo visual" width="400">
</p>

- Escolhe-se um pivô, que servirá como referência para organizar os elementos.
- Todos os elementos menores que o pivô são colocados à sua esquerda.
- Todos os elementos maiores que o pivô ficam à direita.
- O vetor é então reorganizado de modo que os elementos menores fiquem antes do pivô e os maiores fiquem depois.
- O pivô então fica na sua posição correta dentro do vetor ordenado.
- Em seguida o lado direito e esquerdo do pivô são particionados, e cada um é passado como entrada para uma nova chamada do Quick Sort.
- O processo é repetido recursivamente.
- Esse processo continua até que o vetor inteiro esteja ordenado.

#### Complexidade : O(n log n)

O Quick Sort é muito rápido na prática, especialmente com boas escolhas de pivô.

#

<a href="../../../README.md" style="text-decoration:none;">
   Voltar à Página Inicial
</a>
