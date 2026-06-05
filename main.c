#include <stdio.h>
#include <string.h>
#include"funciones.h"
#define MaxLibros 10

int main (int argc, char *argv[]) {
    int opc=0, contLibros=0;
    Libro librosRegistrados [MaxLibros];

    do
    {
        printf("\n ========== GESTIÓN DE BIBLIOTECA ==========");
        printf("\n 1. Registrar libro");
        printf("\n 2. Lista de libros");
        printf("\n 3. Buscar un libro y actualizar estado");
        printf("\n 4. Eliminar libro");
        printf("\n 5. Salir");
        printf("\n >> ");

        opc=validarInt(1,5);

        switch (opc)
        {
        case 1:
            if (contLibros>=MaxLibros){
                printf("\n Máximo de libros alcanzado :/");
                break;
            } else {
                contLibros=registrarLibro(librosRegistrados, contLibros);
                break;
            }
                    
        case 2:
            tablaDeLibros(librosRegistrados, contLibros);
            break;

        case 3:
            if (contLibros==0){
                printf("\n No hay libros registrados");
                break;
            } else {
                printf("\n Búsqueda por ID (1) o título (2)? -> ");
                int opcbusq=validarInt(1,2);
                switch (opcbusq)
                {
                case 1:
                    buscaryactualizarID(librosRegistrados, contLibros);
                    break;
                
                case 2:
                    buscaryactualizarTitulo(librosRegistrados, contLibros);
                    break;
                }
            }
            break;            
            
        case 4:
            if (contLibros==0){
                printf("\n No hay libros registrados");
                break;
            } else {
                contLibros=eliminarLibro(librosRegistrados,contLibros);
            }
            break;
        
        case 5:
            printf("\n ========== ADIOS ==========");
            break;
        }

    } while (opc!=5);
    
    
    return 0;
}