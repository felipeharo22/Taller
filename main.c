/*
Datos de entrada:  ID libro, nombre del libro, autor, año de publicacion
Datos de salida: Estado (prestado o disponible)
Requerimientos: Mostrar la lista de libros en formato tabla
                Buscar un libro por ID o nombre
                Actualizar el estado de un libro (prestado o disponible)
                Eliminar un libro de la lista
                
*/
#include <stdio.h>
#include <string.h> 
#include "funciones.h"

Libros miBiblioteca[10];
int cantidad_libros=0;
int opc2=0;
int opc1=0;

#include <stdio.h>

int main() {


int cantidad_libros=0;
int opc2=0;
int opc1=0;
do
{
printf("<<<<MENU>>>>\n");
printf("1.Registrar libro\n");
printf("2.Ver tabla\n");
printf("3.Buscar libro\n");
printf("4.Cambiar estado\n");



opc1=validarEnteroConRango(1,5);
switch (opc1)
{
case 1:
    cantidad_libros=registrarLibros(miBiblioteca,cantidad_libros);
    break;
case 2:
    mostrarTabla(miBiblioteca,cantidad_libros);


break;
    


case 3:
    buscarLibro(miBiblioteca,cantidad_libros);



break;

case 4:

    cambiarEstado(miBiblioteca,cantidad_libros);



break;

case 5:

cantidad_libros=eliminarProducto(miBiblioteca,cantidad_libros);

break;
default:
    break;
}

printf("Desea ingresar otra opcion? 1.Si 2.No");
opc2=validarEnteroConRango(1,2);
} while (opc2==1);



    return 0;
}