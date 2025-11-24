/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

void insertar_nodo_grafo(int clave, NodoGrafo* nodo_grafo);
NodoGrafo* buscar_nodo_grafo(int clave);
void crear_nodo(int id_padre);
void eliminar_archivo(int id_archivo, int id_directorio_padre);
void listar_contenido(int id_directorio);
string* obtener_rutas_completas(int id_archivo);
int calcular_espacio_ocupado(int id_directorio);

int main()
{
    std::cout<<"Hello World";

    return 0;
}