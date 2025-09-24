//Programa: Exercicio 4 - String Dinamica e Remocao de Vogais

  //Objetivo:
 // 1. Receber do usuário o tamanho de uma string.
 //2. Chamar uma função auxiliar para alocar dinamicamente a string
 //(considerando o espaço para o caractere nulo '\0').
 //3. Ler o conteúdo da string informado pelo usuário.
 //4. Imprimir a string na tela, mas sem exibir suas vogais.
 // 5. Liberar a memória alocada.


#include <stdio.h>
#include <stdlib.h>
#include <string.h> 


char* alocarString(int tamanho) {
  
    char *str = (char*) malloc((tamanho + 1) * sizeof(char));
    return str;
}

int main() {
    char *texto;
    int tamanho;

    printf("Digite o tamanho maximo da string: ");
    scanf("%d", &tamanho);

   
    texto = alocarString(tamanho);

   
    if (texto == NULL) {
        printf("Erro: Nao foi possivel alocar memoria.\n");
        return 1;
    }

   
    printf("Digite o conteudo da string: ");
    scanf(" %[^\n]", texto);

    
    printf("\nString sem as vogais: ");
    for (int i = 0; texto[i] != '\0'; i++) {
        char c = texto[i];
       
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' &&
            c != 'A' && c != 'E' && c != 'I' && c != 'O' && c != 'U') {
            printf("%c", c);
        }
    }
    printf("\n");

   
    free(texto);

    return 0;
}