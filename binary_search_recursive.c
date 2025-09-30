#include <stdio.h>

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

int binary_search(int *arr, int left, int right, int target)
{
    if (left > right)
        return (-1);
	// Poderia ser: mid = (left + right) / 2;
    int mid = left + (right - left) / 2; // Evita overflow

    if (arr[mid] == target)
        return (mid);
    if (arr[mid] > target)
        return (binary_search(arr, left, mid - 1, target));
    return (binary_search(arr, mid + 1, right, target));
}

int main(void)
{
    int arr[] = {1, 3, 5, 7, 9, 11, 13};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 7;

    int result = binary_search(arr, 0, size - 1, target);

    if (result != -1)
        printf("Elemento %d encontrado no indice %d\n", target, result);
    else
        printf("Elemento %d nao encontrado\n", target);

    return 0;
}