#include <stdio.h>
#include <string.h>
#include "funciones.h"

float validarFloatRango(float a, float b){
    float num;
    int val;
    do
    {
        val = scanf("%f",&num);
        while ((getchar())!='\n');
        if (num < a || num > b || val != 1)
        {
            printf("Error: el valor ingresado es incorrecto\n");
        }
    } while (num < a || num > b || val != 1);
    return num;
}

void leerCadena(char *cadena, int n){
    fgets(cadena,n,stdin);
    int len = strlen(cadena) - 1;
    cadena[len] = '\0';
}

Carrera crearCarrera(int contC){
    Carrera carrera;
    printf("Ingrese los datos de la carrera:\n");
    carrera.ID = contC;
    printf("Nombre: ");
    leerCadena(carrera.nombre,100);
    return carrera;
}

void editarCarrera(Carrera *carreras, int contC){
    Carrera *carrera;
    char nNombre[100];
    printf("Seleccione la carrera a editar:\n");
    imprimirCarreras(carreras,contC);
    printf(">> ");
    int idCarrera = validarFloatRango(0,contC-1);
    carrera = (carreras + idCarrera);
    printf("Ingrese el nuevo nombre de la carrera: ");
    leerCadena(nNombre,100);
    strcpy(carrera->nombre,nNombre);
    printf("Se edito la carrera\n");

}

Materia crearMateria(int contM){
    Materia materia;
    printf("Ingrese los datos de la materia:\n");
    materia.ID = contM;
    printf("Nombre: ");
    leerCadena(materia.nombre,100);
    printf("Creditos: ");
    materia.creditos = validarFloatRango(1,5);
    return materia;
}

Estudiante crearEstudiante(int contE, Carrera *carrera, int contC){
    Estudiante estudiante;
    int idCarrera=0;
    printf("Ingrese los datos del estudiante:\n");
    estudiante.ID = contE;
    printf("Nombre: ");
    leerCadena(estudiante.nombre,100);
    printf("Edad: ");
    estudiante.edad = validarFloatRango(3,70);
    printf("Seleccione una carrera:\n");
    imprimirCarreras(carrera,contC);
    printf(">> ");
    idCarrera = validarFloatRango(0,contC-1);
    estudiante.carrera = (carrera + idCarrera);
    return estudiante;
}

void imprimirCarreras(Carrera *carrera, int contC){
    printf("ID\t\tNombre\n");
    for (int i = 0; i < contC; i++)
    {
        printf("%d\t\t%s\n",(carrera + i)->ID,
                            (carrera + i)->nombre);
    }   
}

void imprimirMaterias(Materia *materias, int contM){
    printf("ID\t\tNombre\t\tCreditos\n");
    for (int i = 0; i < contM; i++)
    {
        printf("%d\t\t%s\t\t%d\n",(materias + i)->ID,
                                  (materias + i)->nombre,
                                  (materias + i)->creditos);
    }   
}

void imprimirEstudiantes(Estudiante *estudiantes, int contE){
    printf("ID\t\tNombre\t\tEdad\t\tCarrera\n");
    for (int i = 0; i < contE; i++)
    {
        printf("%d\t\t%s\t\t%d\t\t%s\n",(estudiantes + i)->ID,
                                        (estudiantes + i)->nombre,
                                        (estudiantes + i)->edad,
                                        (estudiantes + i)->carrera->nombre);
    }   
}