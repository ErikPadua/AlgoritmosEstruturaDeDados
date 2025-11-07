# BubbleSort

O Bubble Sort é um dos algoritmos de ordenação mais simples e conhecidos. Seu funcionamento se baseia em comparar pares de elementos adjacentes e trocá-los de posição caso estejam fora de ordem — fazendo com que, a cada passada pelo vetor, o maior elemento “suba” para o final, como uma bolha na água (daí o nome Bubble Sort).

## Funcionamento

<p align="center">
  <img src="https://upload.wikimedia.org/wikipedia/commons/5/54/Sorting_bubblesort_anim.gif" alt="Bubble Sort exemplo visual" width="400">
</p>

- Percorre-se o vetor do início ao fim.
- A cada iteração, compara-se o elemento atual com o próximo.
- Se o elemento atual for maior que o próximo, eles são trocados.
- Ao final da primeira passagem, o maior elemento estará na última posição.
- O processo é repetido para o restante do vetor, ignorando o último elemento já ordenado.
- O algoritmo termina quando nenhuma troca é necessária em uma passagem.

#### Complexidade : O(n²)

É ineficiente para grandes volumes de dados, mas excelente para estudo e entendimento de algoritmos básicos.

#

<a href="../../../README.md" style="text-decoration:none;">
   Voltar à Página Inicial
</a>
