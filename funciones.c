#include <stdio.h>
#include <string.h>
#include"funciones.h"

int registrarLibro (Libro librosregistrados[], int cont){
    printf("\n Ingrese el ID del libro (5 caracteres, el primero debe ser mínimo 1): ");
    librosregistrados[cont].id = validarInt(10000, 99999);

    printf("\n Ingrese el título del libro: ");
    leerCadena(librosregistrados[cont].titulo, 100);

    printf("\n Ingrese el autor del libro: ");
    leerCadena(librosregistrados[cont].autor, 50);

    printf("\n Ingrese el año de publicación del libro: ");
    librosregistrados[cont].añoPublicacion = validarInt(1800, 2026);

    printf("\n El libro está Prestado o Disponible? (incluir mayúsculas) -> ");
    char prestado[] = "Prestado";
    char disponible[] = "Disponible";
    
    do
    {
        
        fgets(librosregistrados[cont].estado, 20, stdin);
        
        int length = strlen(librosregistrados[cont].estado);
        if (length > 0 && librosregistrados[cont].estado[length - 1] == '\n') {
            librosregistrados[cont].estado[length - 1] = '\0';
        } else {
            while ((getchar()) != '\n'); 
        }

        if (strcmp(librosregistrados[cont].estado, prestado) != 0 && strcmp(librosregistrados[cont].estado, disponible) != 0)
        {
            printf("\n ERROR: Ingreso inválido, intente de nuevo\n >> ");
        }
        
    } while (strcmp(librosregistrados[cont].estado, prestado) != 0 && strcmp(librosregistrados[cont].estado, disponible) != 0);
    
    cont++;
    printf("\n Libro registrado con éxito!    Total de libros: %d", cont);
    return cont;
}


void tablaDeLibros (Libro librosregistrados[], int cont){
    printf("\n ---------------------- Libros Registrados ----------------------");
    printf("\n ID \t/\t Título \t/\t Autor \t/\t Año Publicación \t/\t Estado \n");
    for (int i = 0; i < cont; i++)
    {
        printf("\n %d \t\t %s \t\t %s \t\t %d \t\t %s \n",      librosregistrados[i].id,
                                                                librosregistrados[i].titulo,
                                                                librosregistrados[i].autor,
                                                                librosregistrados[i].añoPublicacion,
                                                                librosregistrados[i].estado);
    }
}


void buscaryactualizarID(Libro librosR[], int cont){
    printf("\n Ingrese el ID del libro: ");
    int idbuscado=validarInt(10000,99999);
    int encontrado=-1;
    for (int i = 0; i < cont; i++)
    {
        if (idbuscado==librosR[i].id)
        {
            encontrado=i;
            break;
        }
    }
    
    if (encontrado==-1){
        printf("\n No pudimos encontrar ese libro :/");
        return;
    } else {
        printf("\n ------ Libro encontrado! ------");
        printf("\n ID: %d", librosR[encontrado].id);
        printf("\n Título: %s", librosR[encontrado].titulo);
        printf("\n Autor: %s", librosR[encontrado].autor);
        printf("\n Año de publicación: %d", librosR[encontrado].añoPublicacion);
        printf("\n Estado: %s", librosR[encontrado].estado);
        printf("\n Desea actualizar el estado del libro? (1=Si | 0=No): ");
        int opcact=validarInt(0,1);
        if (opcact==1)
        {
            printf("\n Ingrese el nuevo estado del libro\n 1. Disponible | 2. Prestado\n >> ");
            int nuevoestado=validarInt(1,2);
            if (nuevoestado==1)
            {
                strcpy(librosR[encontrado].estado,"Disponible");
            } else {
                strcpy(librosR[encontrado].estado,"Prestado");
            }
        }
        
    }
}


void buscaryactualizarTitulo(Libro librosR[], int cont){
    printf("\n Ingrese el nombre del libro: ");
    char libroBuscado [100];
    leerCadena(libroBuscado,100);
    int encontrado=-1;
    for (int i = 0; i < cont; i++)
    {
        int busqueda = strcmp(libroBuscado,librosR[i].titulo);
        if (busqueda==0)
        {
            encontrado=i;
            break;
        }
    }

    if (encontrado==-1){
        printf("\n No pudimos encontrar ese libro :/");
        return;
    } else {
        printf("\n ------ Libro encontrado! ------");
        printf("\n ID: %d", librosR[encontrado].id);
        printf("\n Título: %s", librosR[encontrado].titulo);
        printf("\n Autor: %s", librosR[encontrado].autor);
        printf("\n Año de publicación: %d", librosR[encontrado].añoPublicacion);
        printf("\n Estado: %s", librosR[encontrado].estado);
        printf("\n Desea actualizar el estado del libro? (1=Si | 0=No): ");
        int opcact=validarInt(0,1);
        if (opcact==1)
        {
            printf("\n Ingrese el nuevo estado del libro\n 1. Disponible | 2. Prestado\n >> ");
            int nuevoestado=validarInt(1,2);
            if (nuevoestado==1)
            {
                strcpy(librosR[encontrado].estado,"Disponible");
            } else {
                strcpy(librosR[encontrado].estado,"Prestado");
            }
        }
    }
}


int eliminarLibro (Libro librosR[], int cont){
    tablaDeLibros(librosR,cont);
    printf("\n Ingrese el ID del libro que desea eliminar: ");
    int idbuscado=validarInt(10000,99999);
    int encontrado=-1;
    for (int i = 0; i < cont; i++)
    {
        if (idbuscado==librosR[i].id)
        {
            encontrado=i;
            break;
        }
    }
    
    if (encontrado==-1){
        printf("\n No pudimos encontrar ese libro :/");
        return cont;
    } else {
        for (int i = encontrado; i < cont-1; i++)
        {
            librosR[i] = librosR[i + 1];
        }
    printf("\n Libro eliminado con éxito!");
    cont--;
    return cont;
    }

}




void leerCadena (char cadena[], int longitud){
    int lenght;
    fgets(cadena,longitud,stdin);
    lenght=strlen(cadena)-1;
    cadena[lenght]='\0';
}


int validarInt (int inicio, int final){
    int aux;
    int n;
    do
    {
        aux = scanf("%d", &n);
        while ((getchar()) != '\n');
        if (aux!=1 || n<inicio || n>final)
        {
            printf("\n ERROR: Ingreso inválido, intente de nuevo\n >> ");
        }
    } while (aux!=1 || n<inicio || n>final);
    return n;
}
