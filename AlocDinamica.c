/*Escreva um programa que implementa um vetor dinˆamico, onde o usu´ario
come¸ca a digitar n´umeros inteiros positivos e estes s˜ao guardados no vetor.
Acada momento, o vetor deve possuir tamanho igual ao n´umero de valores
digitados pelo usu´ario. Quando o usu´ario digitar um n´umero negativo,
significa que acabou a lista de n´umeros e o programa deve imprimir todos
eles na tela*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    
    int *v = NULL;
    int n;
    int tamanho = 0;
    
    while (1){
        printf("Digite um número: ");
        scanf("%d", &n);
        
        if (n < 0){
            break;
        }
        tamanho++;
        v = realloc(v, tamanho * sizeof(int));
        v[tamanho - 1] = n;
        }
        //imprimindo os valores
        printf("O vetor é de tamanho: %d \n", tamanho);
        printf("Valores digitados: \n");
        for (int i = 0; i < tamanho; i++){
            printf("%d \n", v[i]);
        }
        free(v);
        return 0;
    }
