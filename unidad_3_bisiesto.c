#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int year = atof(argv[1]);

    if (year <= 0) {
        printf("The number %d is not a valid year", year);
        return 0;
    }

    return printf("The year %d is %sa leap year", year, (year%400==0 || (year%4==0 && year%100!=0)) ? "" : "not ") && 0;
}