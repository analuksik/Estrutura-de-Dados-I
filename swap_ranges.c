/******************************************************************************

 Implemente a fun¸c˜ao swap_ranges(a_begin, a_end, b_begin) que realiza a 
troca in-place dos elementos do intervalo semiaberto [a begin, a end)
com os elementos do intervalo iniciando em b_begin.
Assuma que ambos os intervalos possuem o mesmo tamanho e que n˜ao h´a
sobreposiçao entre eles.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>

void swap_ranges(int *a_begin, int *a_end, int *b_begin){
    
    while (a_begin < a_end){
        int temp = *a_begin;
        *a_begin = *b_begin;
        *b_begin = temp;
        
        a_begin ++;
        b_begin ++;
    }
}

int main()
{
    int v[] = {1, 2, 3, 4, 5, 6};
    
    printf("Números na ordem inicial: ");
    for (int i= 0; i< 6; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
    
    swap_ranges(v, v+3, v+3);
    
    printf("Números trocados: ");
    for (int i = 0; i < 6; i++){
        printf("%d ", v[i]);
    }
    return 0;
}
    
    

