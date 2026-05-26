#include <stdio.h>
#include <string.h>
#include "funciones.h"


int validarEnteroConRango (int a, int b){
    int n;
    int aux;
    do
    {
        aux=scanf("%d",&n);
        while((getchar())!='\n');
        if (aux!=1 || n<a || n>b)
        {
            printf("Error: El valor ingresado es incorrecto\n");
            printf("Vuelva a ingresarlo: ");
        }
        
    } while (aux!=1 || n<a || n>b);
    return n;
}

void leerCadena(char cadena[], int n) {
    int len;
    fgets(cadena, n, stdin);
    len = strlen(cadena) - 1;
    cadena[len] = '\0';
}

int registrarLibros(Libros estanteria[],int cantidad_libros){
int nuevo=0;
int existe=0;
    if (cantidad_libros<10)
{
    int opcEstado=0;


//Registramos ID producto
    
    do
    {
        printf("Ingrese el ID del libro %d (6 digitos)\n",cantidad_libros+1);
    
        nuevo=validarEnteroConRango(100000,999999);
   
    
        for (int i = 0; i < cantidad_libros; i++)
        {
            if (estanteria[i].ID==nuevo)
            {
            existe=1;
            break;
            }
        
        }
    
        if (existe==1)
        {
        printf("Este id ya esta registrado!\n");
        }

    else
        {
    estanteria[cantidad_libros].ID=nuevo;
        }
    } while (existe==1);
    


//Registramos nombre producto
    printf("Ingrese el nombre del libro %d\n",cantidad_libros+1);
    leerCadena(estanteria[cantidad_libros].titulo,100);
//Registramos autor  
    printf("Ingrese el nombre del Autor del libro '%s'  \n",estanteria[cantidad_libros].titulo);
    leerCadena(estanteria[cantidad_libros].autor,100);
//Registramos año    
    printf("Ingrese el año de publicacion del libro '%s' \n",estanteria[cantidad_libros].titulo);
    estanteria[cantidad_libros].fechaPub=validarEnteroConRango(1,2026);
//Registramos estado
    printf("Ingrese el estado del libro '%s' \n",estanteria[cantidad_libros].titulo);
    printf("1.Ocupado\n2.Disponible\n");
    opcEstado=validarEnteroConRango(1,2);
    if (opcEstado==1)
    {
        strcpy(estanteria[cantidad_libros].estdo, "Prestado");
    }
    if (opcEstado==2)
    {
       strcpy(estanteria[cantidad_libros].estdo, "Disponible");
    }
    


return cantidad_libros+1;
}


if (cantidad_libros>=10)
{
    printf("Se han registrado el numero maximo de libros!");
    return cantidad_libros;
}
return cantidad_libros;
}

void mostrarTabla(Libros estanteria[], int cantidad_libros){


    printf("ID\t\tTitulo\t\tAutor\t\tAño\t\tEstado\n");
    for (int i = 0; i < cantidad_libros; i++)
    {
        printf("%d\t\t%s\t\t%s\t\t%d\t\t%s\n",estanteria[i].ID,
                              estanteria[i].titulo,
                              estanteria[i].autor,
                              estanteria[i].fechaPub,
                              estanteria[i].estdo    )      ;
    }
    
}

void buscarLibro(Libros estanteria[], int cantidad_libros){
    int opcBusqueda=0;
    int encontrado=0;
    if (cantidad_libros==0)
    {
        printf ("No se han ingresado libros aun\n");
        return;
    }
    
    
        printf("Busqueda por ID o Nombre (1.Para ID, 2.Para nombre)\n");
        opcBusqueda=validarEnteroConRango(1,2);
        if (opcBusqueda==1){
        int IDbuscado=0;
        printf("Ingrese el Id del libro");
        IDbuscado=validarEnteroConRango(100000,999999);
        for (int i = 0; i < cantidad_libros; i++)
        {
            if (estanteria[i].ID == IDbuscado) {
                printf("========Informacion del libro '%s'========\n",estanteria[i].titulo);
                printf("ID:%d\n",estanteria[i].ID);
                printf("Autor:%s\n",estanteria[i].autor);
                printf("Año de publicacion:%d\n", estanteria[i].fechaPub);
                printf("Estado:%s\n",estanteria[i].estdo);
                encontrado=1;
                break;
            }

            
        }
        }
        if (opcBusqueda==2)
        {
        char TituloBuscado[50];
        printf("Ingrese el nombre del libro");
        leerCadena(TituloBuscado,50);
            for (int i = 0; i < cantidad_libros; i++)
            {
                if (strcmp(estanteria[i].titulo,TituloBuscado)==0) 
                {
                printf("========Informacion del libro '%s'========\n",estanteria[i].titulo);
                printf("ID:%d\n",estanteria[i].ID);
                printf("Autor:%s\n",estanteria[i].autor);
                printf("Año de publicacion:%d\n", estanteria[i].fechaPub);
                printf("Estado:%s\n",estanteria[i].estdo);
                encontrado=1;
                break;

                }
            }
        }
    
        if (encontrado==0)
    {
        printf("No se ha encontrado ningun libro con ese ID/Nombre");
    }
    
    
    
    





return;

}

void cambiarEstado(Libros estanteria[], int cantidad_libros){
    int seleccion=0;
    int opcEstado=0;
    if (cantidad_libros==0)
    {
        printf("No se han registrado Libros\n");
        return;
    }
    
    
    
    printf("Ingrese el numero del libro que desea modificar el estado\n");
    for (int i = 0; i < cantidad_libros; i++)
    {
        printf("%d.%s\n",i,estanteria[i].titulo);
        seleccion=validarEnteroConRango(1,cantidad_libros);
    }
    printf("Ingrese el nuevo estado del libro '%s' \n",estanteria[seleccion].titulo);
    printf("1.Ocupado\n2.Disponible\n");
    opcEstado=validarEnteroConRango(1,2);
    if (opcEstado==1)
    {
        strcpy(estanteria[seleccion].estdo, "Prestado");
    }
    if (opcEstado==2)
    {
       strcpy(estanteria[seleccion].estdo, "Disponible");
    }
    printf("El estado del libro '%s' ha sido cambiado!\n",estanteria[seleccion].titulo);

    return;
    
    
    
    




}

int eliminarProducto(Libros estanteria[],int cantidad_libros){

int IDbuscado=0;
int encontrado=0;
    if (cantidad_libros==0)
    {
        printf("No se han registrado Libros\n");
        return cantidad_libros;
    }
    
    
    
    printf("Ingrese el ID del libro que desea eliminar\n");
    IDbuscado=validarEnteroConRango(100000,999999);

    for (int i = 0; i < cantidad_libros; i++)
    {
        if (estanteria[i].ID==IDbuscado)
        {
            encontrado=1;
            printf("El libro '%s' ha sido eliminado\n",estanteria[i].titulo);
            for (int j = i; j < cantidad_libros-1; j++)
            {
                estanteria[j]=estanteria[j+1];
            }
            
            return cantidad_libros-1;
        }
        
    }
    
    if (encontrado==0)
    {
        printf("No se ha encontrado el libro\n");
    }
    
    return cantidad_libros;


}