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
        printf("3.Editar carrera\n");
        printf("4.Crear materia\n");
        printf("5.Mostrar materias\n");
        printf("6.Crear estudiante\n");
        printf("7.Mostrar estudiantes\n");
        printf("0.Salir\n");
        printf(">> ");
        opc = validarFloatRango(0,7);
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
            editarCarrera(carreras,contC);
            break;
        case 4:
            materias[contM] = crearMateria(contM);
            contM++;
            break;
        case 5:
            imprimirMaterias(materias,contM);
            break;
        case 6:
            estudiantes[contE] = crearEstudiante(contE,carreras,contC);
            contE++;
            break;
        case 7:
            imprimirEstudiantes(estudiantes,contE);
            break;
        default:
            break;
        }
    }while(opc!=0);
    return 0;
}