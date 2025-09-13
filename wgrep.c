#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int print_linha (const char *palavra, const char *nome ) {
	FILE *arquivo = fopen(nome, "r");
	char linha[10000];

	int i = 1;
	if (arquivo != NULL){

		while (fgets(linha, sizeof(linha), arquivo) != NULL) {
			if(strstr(linha, palavra) != NULL) {
				fprintf(stdout,"%s", linha);
				i = 0;
			}
		}
	}

	else {
		fprintf(stdout, "wgrep: cannot open file\n");
		return EXIT_FAILURE;
	}
	
	if (i == 1){
	fprintf(stdout,"wgrep: searchterm [file ...]\n");}

	fclose(arquivo);
	return EXIT_SUCCESS;

}

int main (int argc, char *argv[]) {
	
	const char *palavra = argv[1];
	int status_geral = EXIT_SUCCESS;

	if (argc < 2) {
		fprintf(stdout,"wgrep: searchterm [file ...]\n");
		return EXIT_FAILURE;
	}

	if (argc == 2){
		FILE *arquivo = stdin;
		char linha[10000];

		if (arquivo != NULL){
		while (fgets(linha, sizeof(linha), arquivo) != NULL) {
			if(strstr(linha, palavra) != NULL) {
				fprintf(stdout,"%s", linha);
			}
		}
	}

	}


	for(int i = 2; i < argc; i++) {
        if (print_linha(palavra, argv[i]) != 0) {
            status_geral = EXIT_FAILURE;
        }
    }

    return status_geral;
}