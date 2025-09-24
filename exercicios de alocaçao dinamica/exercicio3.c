//Programa: Exercicio 2 - Vetor com Tamanho Definido pelo Usuario
 
 //Objetivo:
 //1. Perguntar ao usuário qual o tamanho do vetor desejado.
 //2. Alocar dinamicamente um vetor de inteiros com o tamanho informado.
 //3. Ler os valores para preencher o vetor.
 //4. Imprimir o vetor completo na tela.
 //5. Liberar a memória alocada.




#include <stdio.h>
#include <stdlib.h>

int main(){
    int *vetor;
    int tamanho;
    int par = 0, impar = 0;

    printf("digite o tamanho do seu vetor:");
    scanf("%d", &tamanho);

    vetor = (int*) malloc(tamanho * sizeof(int));


    if (vetor == NULL) {
        printf("Erro: Nao foi possivel alocar memoria.\n");
        return 1;
    }

    

    printf("digite os %d do seu vetor", tamanho);
    for (int i = 0; i < tamanho; i++) {
        printf("Valor %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }


    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] % 2 == 0) {
            par++; 
            impar++; 
        }
    }


    printf("\nResultados:\n");
    printf("Quantidade de numeros pares: %d\n", par);
    printf("Quantidade de numeros impares: %d\n", impar);

    
    free(vetor);

    return 0;
}