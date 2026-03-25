#include <stdio.h>

int main() {
    int angka;

    printf("--- Cek Ganjil Genap ---\n");
    printf("Masukkan sebuah bilangan bulat: ");
    scanf("%d", &angka);

    if (angka % 2 == 0) {
        printf("%d adalah bilangan GENAP.\n", angka);
    } else {
        printf("%d adalah bilangan GANJIL.\n", angka);
    }

    return 0;
}