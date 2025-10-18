all:
	gcc -o app main.c ex.c -lm
clean:
	rm -rf app