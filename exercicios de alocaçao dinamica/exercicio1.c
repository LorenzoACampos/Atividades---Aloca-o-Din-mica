 //Programa: Exercicio 1 - Alocacao Dinamica Basica
 
 // Objetivo:
 //1. Alocar dinamicamente um array para 5 inteiros.
// 2. Ler 5 números do usuário e armazená-los no array.
 //3. Imprimir os 5 números na tela.
 // 4. Liberar a memória alocada ao final da execução
 
#include <stdio.h>
#include <stdlib.h>

int main(){
     
int *array;
int tamanho = 5;
int i;

array = (int*) malloc ( tamanho * sizeof(int));


if(array == NULL){
    printf("nao foi possivel alocar a memoria:\n");
    return 1;
};


printf("digite 5 numeros inteiros: \n");
for(i = 0; i < tamanho; i++){
     printf("Numero %d: ", i + 1);
        scanf("%d", &array[i]);
}

printf("\nos numeros digitados foram:\n");
for(int i = 0; i < tamanho; i++){
    printf("%d: ", array[i]);
}
printf("\n");


    free(array);
    printf("\nMemoria liberada com sucesso.\n");

    return 0;

}


