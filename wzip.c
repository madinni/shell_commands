#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("wzip: file1 [file2 ...]\n");
        return EXIT_FAILURE;
    }

    int contador = 0;
    char caractere_atual = 0;
    int caractere_lido;

    for (int i = 1; i < argc; i++) {
        FILE *arquivo = fopen(argv[i], "r");
        if (arquivo == NULL) {
            printf("wzip: cannot open file\n");
            exit(EXIT_FAILURE);
        }

        while ((caractere_lido = fgetc(arquivo)) != EOF) {
            if (contador == 0) { 
                caractere_atual = (char)caractere_lido;
                contador = 1;
            } else if ((char)caractere_lido == caractere_atual) {
                contador++;
            } else { 
                fwrite(&contador, sizeof(int), 1, stdout);
                fwrite(&caractere_atual, sizeof(char), 1, stdout);
                
                caractere_atual = (char)caractere_lido;
                contador = 1;
            }
        }
        fclose(arquivo);
    }

    if (contador > 0) {
        fwrite(&contador, sizeof(int), 1, stdout);
        fwrite(&caractere_atual, sizeof(char), 1, stdout);
    }

    return EXIT_SUCCESS;
}