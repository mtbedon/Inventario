#include <stdio.h>
#include <string.h>
#include "funciones.h"

int main() {
    char nombres[MAX][LEN];
    float precios[MAX];
    int n = 0;
    int opcion;
    char buscado[LEN];

    do {
        printf("\n======= MENÚ INVENTARIO =======\n");
        printf("1. Ingresar productos\n");
        printf("2. Mostrar productos\n");
        printf("3. Mostrar precio total\n");
        printf("4. Mostrar precio promedio\n");
        printf("5. Producto más caro y más barato\n");
        printf("6. Buscar producto\n");
        printf("7. Salir\n");
        printf("Seleccione una opción: ");
        scanf("%d", &opcion);
        getchar();

        switch (opcion) {
            case 1:
                ingDatos(nombres, precios, &n);
                break;

            case 2:
                ShowProductos(nombres, precios, n);
                break;

            case 3:
                printf("\nTotal del inventario: $%.2f\n",
                       caltot(precios, n));
                break;

            case 4:
                printf("\nPromedio de precios: $%.2f\n",
                       calPromedio(precios, n));
                break;

            case 5:
                if (n == 0) {
                    printf("\nNo hay productos.\n");
                    break;
                }
                printf("\nProducto más caro: %s ($%.2f)\n",
                       nombres[masCaro(precios, n)],
                       precios[masCaro(precios, n)]);

                printf("Producto más barato: %s ($%.2f)\n",
                       nombres[masBarato(precios, n)],
                       precios[masBarato(precios, n)]);
                break;

            case 6:
                printf("\nIngrese nombre a buscar: ");
                fgets(buscado, LEN, stdin);
                buscado[strcspn(buscado, "\n")] = '\0';

                int idx = buscarProducto(nombres, precios, n, buscado);

                if (idx != -1)
                    printf("El precio de %s es $%.2f\n",
                           nombres[idx], precios[idx]);
                else
                    printf("No encontrado.\n");
                break;

            case 7:
                printf("\nSaliendo...\n");
                break;

            default:
                printf("\nOpción inválida.\n");
        }

    } while (opcion != 7);

    return 0;
}
