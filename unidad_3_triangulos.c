#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(int argc, char *argv[]) {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    if (argc != 4) {
        printf("Uso: %s <lado_a> <lado_b> <lado_c>\n", argv[0]);
        printf("Ejemplo: %s 22.7 15.8 87.5\n", argv[0]);
        return 1;
    }

    int lado_a = atof(argv[1]);
    int lado_b = atof(argv[2]);
    int lado_c = atof(argv[3]);

    if (lado_a <= 0 || lado_b <= 0 || lado_c <= 0) {
        printf("Los lados deben ser números positivos.\n");
        return 1;
    }

    if (lado_a == lado_b && lado_b == lado_c) {
        printf("El triángulo es equilátero.\n");
    } else if (lado_a == lado_b || lado_b == lado_c || lado_a == lado_c) {
        printf("El triángulo es isósceles.\n");
    } else {
        printf("El triángulo es escaleno.\n");
    }
}
