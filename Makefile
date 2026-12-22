.PHONY: all test

ifeq ($(OS),Windows_NT)
    EXE = .exe
endif

all:
	$(CC) -std=c99 -Wall -Wextra src/main.c src/arrays.c -o arrays$(EXE)

test:
	$(CC) -std=c99 -Wall -Wextra tests/test_arrays.c src/arrays.c -o test_arrays$(EXE)
	./test_arrays$(EXE)
