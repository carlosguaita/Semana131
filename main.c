#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {

    Carrera carreras[5];
    Materia materias[3];
    Estudiante estudiantes[5];
    int opc, contC=0, contM=0, contE=0;

    do{
        printf("Seleccione una opcion:\n");
        printf("1.Crear carrera\n");
        printf("2.Mostrar carreras\n");
        printf("3.Crear materia\n");
        printf("4.Mostrar materias\n");
        printf("5.Crear estudiante\n");
        printf("6.Mostrar estudiantes\n");
        printf("0.Salir\n");
        printf(">> ");
        opc = validarFloatRango(0,6);
        switch (opc)
        {
        case 1:
            carreras[contC] = crearCarrera(contC);
            contC++;
            break;
        case 2:
            imprimirCarreras(carreras,contC);
            break;
        case 3:
            materias[contM] = crearMateria(contM);
            contM++;
            break;
        case 4:
            imprimirMaterias(materias,contM);
            break;
        case 5:
            estudiantes[contE] = crearEstudiante(contE,carreras,contC);
            contE++;
            break;
        case 6:
            imprimirEstudiantes(estudiantes,contE);
            break;
        default:
            break;
        }
    }while(opc!=0);
    return 0;
}