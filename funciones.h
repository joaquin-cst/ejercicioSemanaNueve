typedef struct
{
    int id;
    char titulo[100];
    char autor[50];
    int añoPublicacion;
    char estado [10];
}Libro;


int registrarLibro (Libro librosregistrados[], int cont);
void tablaDeLibros (Libro librosregistrados[], int cont);
void buscaryactualizarID(Libro librosR[], int cont);
void buscaryactualizarTitulo(Libro librosR[], int cont);
int eliminarLibro (Libro librosR[], int cont);
void leerCadena (char cadena[], int longitud);
int validarInt (int inicio, int final);