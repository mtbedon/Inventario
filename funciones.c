#include <stdio.h>
#include <string.h>
#include "funciones.h"

void ingDatos(char nombres[][LEN], float precios[], int *n) {
    int prod;
    do {
        printf("Ingrese el número de productos (1-%d): ", MAX);
        scanf("%d", &prod);
    } while (prod < 1 || prod > MAX);
    *n = prod;
    for (int i = 0; i < *n; i++) {
        do {
            printf("Ingrese el nombre del producto %d: ", i + 1);
            scanf("%s", nombres[i]);
        } while (strlen(nombres[i]) == 0);
        do {
            printf("Ingrese el precio del producto %d: ", i + 1);
            scanf("%f", &precios[i]);
        } while (precios[i] <= 0);
    }
}

void ShowProductos(char nombres[][LEN], float precios[], int n) {
    printf("\n--- LISTA DE PRODUCTOS ---\n");
    for (int i = 0; i < n; i++) {
        printf("%d. %s - $%.2f\n", i + 1, nombres[i], precios[i]);
    }
}

float caltot(float precios[], int n) {
    float tot = 0;
    for (int i = 0; i < n; i++) {
        tot += precios[i];
    }
    return tot;
}

float calPromedio(float precios[], int n) {
    if (n == 0) return 0;
    return caltot(precios, n) / n;
}

int masCaro(float precios[], int n) {
    int index = 0;
    for (int i = 1; i < n; i++) {
        if (precios[i] > precios[index]) {
            index = i;
        }
    }
    return index;
}

int masBarato(float precios[], int n) {
    int index = 0;

    for (int i = 1; i < n; i++) {
        if (precios[i] < precios[index]) {
            index = i;
        }
    }
    return index;
}

int buscarProducto(char nombres[][LEN], float precios[], int n, char buscado[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(nombres[i], buscado) == 0) {
            return i;
        }
    }
    return -1;
}
