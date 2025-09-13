#include <stdio.h>
#include <stdlib.h>

int print_arquivo (const char *nome) {
	FILE *arquivo = fopen(nome, "r");

	if(arquivo == NULL) {
		fprintf(stdout, "wcat: cannot open file\n");
		return 1;
	}

	else {

		char ch;
		while ((ch = fgetc(arquivo)) != EOF) {	
			fprintf(stdout, "%c", ch);
		}
		fclose(arquivo);
		return 0;
	}
}

int main (int argc, char *argv[]) {

    int status_geral = EXIT_SUCCESS; 

    for (int i = 1; i < argc; i++) {
        if (print_arquivo(argv[i]) != 0) {
			status_geral = EXIT_FAILURE;
			return status_geral;
        }
    }
	
	return status_geral;
}