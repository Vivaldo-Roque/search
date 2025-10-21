CC=cc
CFLAGS= -Wall -Werror -Wextra

BIN_DIR = binary
BACK_DIR = backtracking
DFS_DIR = dfs

all: $(BIN_DIR)/binary_search_interative $(BIN_DIR)/binary_search_recursive $(DFS_DIR)/depth_first_search_recursive $(BACK_DIR)/backtracking $(BACK_DIR)/subsets

$(BIN_DIR)/binary_search_interative: $(BIN_DIR)/binary_search_interative.c
	$(CC) $(CFLAGS) $(BIN_DIR)/binary_search_interative.c -o $(BIN_DIR)/binary_search_interative

$(BIN_DIR)/binary_search_recursive: $(BIN_DIR)/binary_search_recursive.c
	$(CC) $(CFLAGS) $(BIN_DIR)/binary_search_recursive.c -o $(BIN_DIR)/binary_search_recursive

$(DFS_DIR)/depth_first_search_recursive: $(DFS_DIR)/depth_first_search_recursive.c
	$(CC) $(CFLAGS) $(DFS_DIR)/depth_first_search_recursive.c -o $(DFS_DIR)/depth_first_search_recursive

$(BACK_DIR)/backtracking: $(BACK_DIR)/backtracking.c
	$(CC) $(CFLAGS) $(BACK_DIR)/backtracking.c -o $(BACK_DIR)/backtracking

$(BACK_DIR)/subsets: $(BACK_DIR)/subsets.c
	$(CC) $(CFLAGS) $(BACK_DIR)/subsets.c -o $(BACK_DIR)/subsets

clean:
	rm -f $(BIN_DIR)/binary_search_interative $(BIN_DIR)/binary_search_recursive $(DFS_DIR)/depth_first_search_recursive $(BACK_DIR)/backtracking $(BACK_DIR)/subsets
