#ifndef FUNCIONES_H
#define FUNCIONES_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
extern int id, stock, opcion, cantidad;
extern float precio, ganancias, descuento;
extern char nombre[50];

void Registro();
void Menu();
void Vender();
void Reabastecer();
void Consultar();
void Ganancias();
void Salir();

#endif