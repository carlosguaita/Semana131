typedef struct
{
    int ID;
    char nombre[100];
}Carrera;

typedef struct
{
    int ID;
    char nombre[100];
    int creditos;
}Materia;

typedef struct
{
    int ID;
    char nombre[50];
    int edad;
    Carrera *carrera;
}Estudiante;

typedef struct
{
    int ID;
    Materia *materia;
    Estudiante *estudiante;
    float notas[3];
    float promedio;
    int estado;
}Calificacion;

float validarFloatRango(float a, float b);
void leerCadena(char *cadena, int n);
Carrera crearCarrera(int contC);
void imprimirCarreras(Carrera *carrera, int contC);
Materia crearMateria(int contM);
void imprimirMaterias(Materia *materias, int contM);
Estudiante crearEstudiante(int contE, Carrera *carrera, int contC);
void imprimirEstudiantes(Estudiante *estudiantes, int contE);
void editarCarrera(Carrera *carreras, int contC);
