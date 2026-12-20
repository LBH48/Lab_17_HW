all:
	$(CC) -std=c99 src/main.c src/arrays.c -o arrays
test:
	$(CC) -std=c99 tests/test_arrays.c src/arrays.c -o test_arrays
	./test_arrays
