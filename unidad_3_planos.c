#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("Uso: %s <plano x> <plano y>\n", argv[0]);
        printf("Ejemplo: %s 101 40\n", argv[0]);
        return 1;
    }

    int x = atoi(argv[1]);    
    int y = atoi(argv[2]);

    if (x == 0 && y == 0) {
        printf("El punto (%d, %d) se encuentra en el origen\n", x, y);
    } else if (x > 0 && y > 0) {
        printf("El punto (%d, %d) se encuentra en el primer cuadrante\n", x, y);
    } else if (x < 0 && y > 0) {
        printf("El punto (%d, %d) se encuentra en el segundo cuadrante\n", x, y);
    } else if (x < 0 && y < 0) {
        printf("El punto (%d, %d) se encuentra en el tercer cuadrante\n", x, y);
    } else if (x > 0 && y < 0) {
        printf("El punto (%d, %d) se encuentra en el cuarto cuadrante\n", x, y);
    } else if (x == 0) {
        printf("El punto (%d, %d) se encuentra sobre el eje Y\n", x, y);
    } else if (y == 0) {
        printf("El punto (%d, %d) se encuentra sobre el eje X\n", x, y);
    }
    
}