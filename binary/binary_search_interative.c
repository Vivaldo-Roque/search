/*

A Busca Binária funciona porque o array já está ordenado.
Ela segue a técnica de dividir para conquistar (divide and conquer):

Escolhe o meio da lista.

Compara com o valor procurado (target).

Se for igual → achou.

Se o target for menor, descarta a metade da direita.

Se o target for maior, descarta a metade da esquerda.

Repete até achar ou até a lista acabar.

*/

#include <stdio.h>

int binary_search(int *arr, int size, int target)
{
    int left = 0;
    int right = size - 1;
	int	mid = 0;

    while (left <= right)
    {
		// Poderia ser: mid = (left + right) / 2;
        mid = left + (right - left) / 2; // evita overflow
        if (arr[mid] == target)
            return (mid); // elemento encontrado
        if (arr[mid] < target)
            left = mid + 1; // busca na metade direita
        else
            right = mid - 1; // busca na metade esquerda
    }

    return (-1); // não encontrado
}

int main(void)
{
    int arr[] = {1, 3, 5, 7, 9, 11, 13};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 7;
    int result = binary_search(arr, size, target);
    if (result != -1)
        printf("Elemento %d encontrado no indice %d\n", target, result);
    else
        printf("Elemento %d nao encontrado\n", target);
    return (0);
}