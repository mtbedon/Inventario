#ifndef FUNCIONES_H
#define FUNCIONES_H

#define MAX 10
#define LEN 50

void ingDatos(char nombres[][LEN], float precios[], int *n);
void ShowProductos(char nombres[][LEN], float precios[], int n);   // <--- ESTA LÍNEA
float caltot(float precios[], int n);
float calPromedio(float precios[], int n);
int masCaro(float precios[], int n);
int masBarato(float precios[], int n);
int buscarProducto(char nombres[][LEN], float precios[], int n, char buscado[]);

#endif
