Recriação de Utilitários de Linha de Comando em C
Este projeto consiste na implementação de versões simplificadas de utilitários clássicos da linha de comando do Linux (cat, grep, zip, unzip) utilizando a linguagem de programação C. O objetivo principal é o aprofundamento em conceitos fundamentais de sistemas operacionais e programação de baixo nível.

Este trabalho foi desenvolvido como parte dos estudos baseados nos projetos do livro Operating Systems: Three Easy Pieces (OSTEP).

🎯 Objetivo do Projeto
O propósito deste projeto é ir além da teoria, aplicando na prática conceitos essenciais para qualquer desenvolvedor de software, como:

Manipulação de Arquivos (I/O): Abertura, leitura, escrita e fechamento de arquivos, compreendendo o tratamento de file descriptors e a diferença entre I/O de texto e binário.

Gerenciamento de Memória: Alocação e liberação de memória, e a importância de evitar vazamentos de recursos (resource leaks).

Processos e Argumentos: Entender como um programa é inicializado pelo sistema operacional, como processar argumentos da linha de comando (argc, argv) e a importância dos códigos de retorno (EXIT_SUCCESS, EXIT_FAILURE).

Algoritmos Simples: Implementação de algoritmos de busca de texto e compressão, como o Run-Length Encoding (RLE).

Ao recriar essas ferramentas, solidificamos a compreensão de como o software interage diretamente com o sistema operacional para realizar tarefas fundamentais.

🛠️ Utilitários Implementados
wcat
Uma versão simplificada do comando cat. Sua função é ler um ou mais arquivos de texto e exibir seu conteúdo na saída padrão (stdout).

wgrep
Uma versão simplificada do comando grep. Ele busca por um termo específico dentro de um ou mais arquivos de texto e exibe apenas as linhas que contêm aquele termo. Também é capaz de ler da entrada padrão (stdin).

wzip
Um utilitário de compressão de arquivos que utiliza o algoritmo Run-Length Encoding (RLE). Ele substitui sequências de caracteres repetidos por um contador (inteiro de 4 bytes) e o caractere em si (1 byte), gerando uma saída binária.

wunzip
O programa complementar ao wzip. Ele lê o formato binário comprimido e reconstrói o conteúdo original dos arquivos, imprimindo-o na saída padrão.

⚙️ Como Compilar e Executar
Pré-requisitos
Um compilador C (ex: gcc)

Um ambiente Unix-like (Linux, macOS, WSL)

Compilação
Cada utilitário pode ser compilado individualmente a partir do seu arquivo-fonte.

Bash

# Para compilar o wcat

gcc -o wcat wcat.c -Wall -Werror

# Para compilar o wgrep

gcc -o wgrep wgrep.c -Wall -Werror

# Para compilar o wzip

gcc -o wzip wzip.c -Wall -Werror

# Para compilar o wunzip

gcc -o wunzip wunzip.c -Wall -Werror
Exemplos de Uso
wcat

Bash

# Exibir o conteúdo de um arquivo

./wcat arquivo.txt

# Concatenar e exibir o conteúdo de múltiplos arquivos

./wcat arquivo1.txt arquivo2.txt
wgrep

Bash

# Encontrar um termo em um arquivo

./wgrep "palavra" arquivo.txt

# Usar a saída de outro comando como entrada (stdin)

cat arquivo.txt | ./wgrep "palavra"
wzip & wunzip

Bash

# Criar um arquivo de teste

echo "AAAABBBCCCCCC" > teste.txt

# Comprimir o arquivo (a saída será binária)

./wzip teste.txt > teste.z

# Descomprimir o arquivo e ver o conteúdo original

./wunzip teste.z
🧠 Conceitos Aprendidos
File I/O: fopen(), fclose(), fgetc(), fgets(), getline(), fread(), fwrite(), stdin, stdout, stderr.

Manipulação de Strings: strstr(), strlen().

Gerenciamento de Processos: main(), argc, argv, exit(), EXIT_SUCCESS, EXIT_FAILURE.

Estruturas de Controle: Loops (for, while), condicionais (if/else).

Tipos de Dados: Entendimento da diferença entre char e char\*, e a manipulação de dados em formato binário.

Algoritmos: Implementação de Run-Length Encoding (RLE).
# shell_commands
