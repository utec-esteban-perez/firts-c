#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main(int argc, char *argv[])
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    if (argc != 3) {
        printf("Uso: %s <valor en C°> -f | -k\n", argv[0]);
        printf("Ejemplo: %s 5.7 -f\n", argv[0]);
        return 1;
    }

    // Convertir texto a número
    double celsius = atof(argv[1]);

    double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
    double kelvin = celsius + 273.15;

    // if (strcmp(argv[2], "-f") == 0) {
    //     printf("En Fahrenheit: %.2f\n", fahrenheit);
    // } else if (strcmp(argv[2], "-k") == 0) {
    //     printf("En Kelvin: %.2f\n", kelvin);
    // } else {
    //     printf("El parámetro ingresado es incorrecto\n");
    // }
    switch (expression)
    {
    case constant expression:
        /* code */
        break;
    
    default:
        break;
    }

    return 0;
}
