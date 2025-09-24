//Programa: Exercicio 2 - Vetor com Tamanho Definido pelo Usuario
 //Objetivo:
//1. Perguntar ao usuário qual o tamanho do vetor desejado.
 // 2. Alocar dinamicamente um vetor de inteiros com o tamanho informado.
 // 3. Ler os valores para preencher o vetor.
 //4. Imprimir o vetor completo na tela.
 // 5. Liberar a memória alocada.


#include <stdio.h>
#include <stdlib.h>

int main(){
    int *vetor;
    int tamanho;
    int i;

    printf("digite o tamanho do seu vetor: \n");
    scanf("%d", &tamanho);

    vetor = (int*) malloc(tamanho * sizeof(int));


     if (vetor == NULL) {
        printf("Erro: Nao foi possivel alocar memoria.\n");
        return 1;
    };


    printf("digite os %d valores do seu vetor: \n", tamanho);
    for(i = 0; i<tamanho; i++){
        printf("valor %d: ", i + 1);
        scanf("%d", &vetor[i]);
    };

   
    printf("\nO vetor lido foi:\n");
    for (int i = 0; i < tamanho; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    
    free(vetor);

    return 0;
}