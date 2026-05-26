#include <stdio.h>
#include <string.h>



typedef struct 
{
    int ID;
    char titulo[100];
    char autor[100];
    int fechaPub;
    char estdo[100];

}Libros;

int validarEnteroConRango (int a, int b);
void leerCadena(char cadena[], int n) ;
int registrarLibros(Libros estanteria[],int cantidad_libros);
void mostrarTabla(Libros estanteria[], int cantidad_libros);
void buscarLibro(Libros estanteria[], int cantidad_libros);
void cambiarEstado(Libros estanteria[], int cantidad_libros);
int eliminarProducto(Libros estanteria[],int cantidad_libros);