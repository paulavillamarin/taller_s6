#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funciones.h"

int id, stock = 0, opcion, cantidad;
float precio, ganancias = 0, descuento;
char nombre[50];

void Registro() {
    printf("Ingrese ID del producto: ");
    scanf("%d", &id);
    getchar();
    printf("Ingrese nombre del producto: ");
    fgets(nombre, sizeof(nombre), stdin);
    nombre[strcspn(nombre, "\n")] = 0;
    printf("Ingrese cantidad inicial en stock: ");
    scanf("%d", &stock);
    do{    
    printf("Ingrese la cantidad en stock:\n");
    scanf("%d", &stock);

   if(stock<0){
    printf("Ingrese un valor que no sea negativo y no sea 0\n");}
    else  {    printf("Ingrese el precio del producto:\n");
    scanf("%f", &precio);}

    if(precio<0){
    printf("Ingrese un valor que no sea negativo y no sea 0\n");}
      } while(precio<0 || stock<0);
}

void Menu() {
    printf("Menú\n");
    printf("\t1. Vender producto\n");
    printf("\t2. Reabastecer producto\n");
    printf("\t3. Consultar informacion\n");
    printf("\t4. Mostrar ganancias\n");
    printf("\t5. Salir\n");
    printf("\tSeleccione una opcion: ");
    scanf("%d", &opcion);
}

void Vender() {
    printf("Ingrese cantidad a vender: ");
    scanf("%d", &cantidad);
    if (cantidad <= 0) {
        printf("⚠ Error: cantidad invalida.\n");
    } else if (cantidad > stock) {
        printf("Stock insuficiente.\n");
    } else {
        printf("Ingrese descuento (%%), 0 si no hay: ");
        scanf("%f", &descuento);
        if (descuento < 0 || descuento > 100) {
            printf("Descuento no valido.\n");
        }
        float precioFinal = (precio - (precio * descuento / 100)) * cantidad;
        stock -= cantidad;
        ganancias += precioFinal;
        printf("Total de esta venta: $%.2f\n", precioFinal);
    }
}

void Reabastecer() {
    printf("Ingrese cantidad a agregar al stock: ");
    scanf("%d", &cantidad);
    if (cantidad > 0) {
        stock += cantidad;
        printf("Stock actualizado: %d\n", stock);
    } else {
        printf("Cantidad invalida.\n");
    }
}

void Consultar() {
    printf("ID: %d\n", id);
    printf("Nombre: %s\n", nombre);
    printf("Stock disponible: %d\n", stock);
    printf("Precio unitario: $%.2f\n", precio);
}

void Ganancias() {
    printf("Ganancias acumuladas: $%.2f\n", ganancias);
}

void Salir() {
    printf("Salió del programa\n");
}

int main() {
    Registro();
    do {
        Menu();
        switch (opcion) {
            case 1: Vender(); break;
            case 2: Reabastecer(); break;
            case 3: Consultar(); break;
            case 4: Ganancias(); break;
            case 5: Salir(); break;
            default: break;
        }
    } while (opcion != 5);
    return 0;
}
