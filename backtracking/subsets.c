#include <stdio.h>
#include <string.h>

#define MAX_SIZE 100

// 100 > n, 2^n
// 100 > 2^3
char current_solution[MAX_SIZE];

// Função principal de backtracking
void backtracking(char *str, int idx, int s_idx)
{
	// 1. condição base
	// Quando todos os caracteres da string original foram processados.
	if (idx == (int)strlen(str))
	{
		current_solution[s_idx] = '\0';
		printf("%s\n", current_solution);
		return ;
	}

	// 2. Explora as escolhas
	// Escolha 1: Incluir o caractere atual
	// Make_choice: Adiciona o caractere na solução atual.
	current_solution[s_idx] = str[idx];
	backtracking(str, idx + 1, s_idx + 1);

	// undo_choice (o backtracking)
    // O backtracking em C é feito "implicitamente" aqui.
    // Ao voltar da chamada recursiva, a próxima linha vai sobrescrever
    // a posição atual, ou a recursão irá usar uma versão anterior do array,
    // dependendo da abordagem. Neste caso, não fazemos nada, pois a próxima
    // chamada simplesmente usará a mesma posição para um novo caractere.

    // Escolha 2: NÃO incluir o caractere atual
    // Mantém a solução_index inalterada, o que efetivamente "ignora" o caractere.
	backtracking(str, idx + 1, s_idx);
}

int main()
{
	char str[] = "abc";
	// Inicia o backtraking com o indice 0 da string e da solução.
	backtracking(str, 0, 0);
	return (0);
}
