#include <stdio.h>
#include <stdlib.h>

#define MAX 100   // tamano maximo del token

// Verifica si el caracter es mayuscula
int Mayusculas(char c) {
    return (c >= 'A' && c <= 'Z');
}

// Verifica si el caracter es minuscula
int Minusculas(char c) {
    return (c >= 'a' && c <= 'z');
}

// Verifica si el caracter es digito
int Digitos(char c) {
    return (c >= '0' && c <= '9');
}

// Verifica si es letra (mayuscula o minuscula)
int Letras(char c) {
    return Mayusculas(c) || Minusculas(c);
}


// [A-Z][A-Za-z0-9]*
int Identificador(char token[]) {
    int estado = 0;  // estado inicial
    int i = 0;

    while (token[i] != '\0') {

        switch (estado) {

            case 0: // estado inicial
                if (Mayusculas(token[i]))
                    estado = 1;  // pasa a estado de aceptacion
                else
                    return 0;   // no cumple
                break;

            case 1: // estado de aceptacion
                if (Letras(token[i]) || Digitos(token[i]))
                    estado = 1;  // se mantiene en el mismo estado
                else
                    return 0;   // caracter invalido
                break;
        }

        i++;
    }

    // acepta si termina en estado 1
    return (estado == 1);
}

// Verifica si es "+"
int Suma(char token[]) {
    return (token[0] == '+' && token[1] == '\0');
}

// Verifica si es "++"
int Incremento(char token[]) {
    return (token[0] == '+' && token[1] == '+' && token[2] == '\0');
}

int main(int argc, char *argv[]) {

    // verifica que se pase el archivo como argumento
    if (argc != 2) {
        printf("Uso: ./afd intro.txt\n");
        return 1;
    }

    FILE *archivo = fopen(argv[1], "r");

    // verifica que el archivo exista
    if (!archivo) {
        printf("No se pudo abrir el archivo.\n");
        return 1;
    }

    char token[MAX];
    int i = 0;
    char c;

    // lectura caracter por caracter
    while ((c = fgetc(archivo)) != EOF) {

        // si no es espacio, lo agrega al token
        if (c != ' ' && c != '\n' && c != '\t') {
            token[i++] = c;
        } 
        else {
            // si ya hay un token acumulado, lo procesa
            if (i > 0) {
                token[i] = '\0';  // cierra el string

                if (Incremento(token))
                    printf("%s -> INCREMENTA\n", token);
                else if (Suma(token))
                    printf("%s -> SUMA\n", token);
                else if (Identificador(token))
                    printf("%s -> IDENTIFICADOR\n", token);
                else
                    printf("%s -> NO ACEPTA\n", token);

                i = 0;  // reinicia para el siguiente token
            }
        }
    }

    // procesa el ultimo token si el archivo no termina en espacio
    if (i > 0) {
        token[i] = '\0';

        if (Incremento(token))
            printf("%s -> INCREMENTA\n", token);
        else if (Suma(token))
            printf("%s -> SUMA\n", token);
        else if (Identificador(token))
            printf("%s -> IDENTIFICADOR\n", token);
        else
            printf("%s -> NO ACEPTA\n", token);
    }

    fclose(archivo);  // cierra el archivo
    return 0;
}
