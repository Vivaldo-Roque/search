CC=cc
CFLAGS= -Wall -Werror -Wextra

all: binary_search_interative binary_search_recursive

binary_search_interative: binary_search_interative.c
	$(CC) $(CFLAGS) binary_search_interative.c -o binary_search_interative

binary_search_recursive: binary_search_recursive.c
	$(CC) $(CFLAGS) binary_search_recursive.c -o binary_search_recursive

clean:
	rm -f binary_search_interative binary_search_recursive