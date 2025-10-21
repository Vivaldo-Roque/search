#include <stdio.h>
#include <stdbool.h>
#include <string.h>

#define N 4
#define MAX 32  // caminho máx. em 4x4

bool is_valid(int r, int c, int n, char maze[n][n], char visited[n][n])
{
	return (r >= 0 && c >= 0 && r < n && c < n
			&& maze[r][c] != '1'     // não pode ser parede
			&& !visited[r][c]);      // não pode já estar visitado
}

void find_path(int r, int c, int n, char maze[n][n], char visited[n][n],
			   char *path, int idx, int collected, int total_coins)
{
	// Se chegou na saída
	if (maze[r][c] == 'E')
	{
		if (collected == total_coins) // só aceita se pegou todas as moedas
		{
			path[idx] = '\0';
			printf("Caminho válido: %s\n", path);
		}
		return;
	}

	visited[r][c] = 1; // marca como visitado

	// Se encontrou uma moeda, aumenta contador
	if (maze[r][c] == 'C')
		collected++;

	// baixo
	if (is_valid(r + 1, c, n, maze, visited))
	{
		path[idx] = 'D';
		find_path(r + 1, c, n, maze, visited, path, idx + 1, collected, total_coins);
	}

	// esquerda
	if (is_valid(r, c - 1, n, maze, visited))
	{
		path[idx] = 'L';
		find_path(r, c - 1, n, maze, visited, path, idx + 1, collected, total_coins);
	}

	// direita
	if (is_valid(r, c + 1, n, maze, visited))
	{
		path[idx] = 'R';
		find_path(r, c + 1, n, maze, visited, path, idx + 1, collected, total_coins);
	}

	// cima
	if (is_valid(r - 1, c, n, maze, visited))
	{
		path[idx] = 'U';
		find_path(r - 1, c, n, maze, visited, path, idx + 1, collected, total_coins);
	}

	visited[r][c] = 0; // desmarca (backtracking)
}

int main(void)
{
	char maze[N][N] = {
		{'P', '1', '1', '1'},
		{'0', '0', '1', 'C'},
		{'0', '0', '1', '0'},
		{'1', 'C', '0', 'E'}
	};

	char visited[N][N];
	memset(visited, 0, sizeof(visited));

	char path[MAX];

	// encontra posição inicial 'P'
	int startR = 0, startC = 0;
	int total_coins = 0;

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			if (maze[i][j] == 'P')
			{
				startR = i;
				startC = j;
			}
			if (maze[i][j] == 'C')
				total_coins++;
		}
	}

	printf("Total de moedas: %d\n", total_coins);

	find_path(startR, startC, N, maze, visited, path, 0, 0, total_coins);

	return 0;
}
