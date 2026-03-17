// PARCIAL 2024: consumo vivienda
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <time.h>
#define NUM_MESES 12

typedef struct tipoVivienda {
    char idCatastro[21];
    char propietario[80];
    char direccion [128];
    float superficie;
    float consumos [NUM_MESES];
} tipoVivienda;


int procesarConsumos {tipoVivienda *viviendas, int numv, float *conMedioViviendas, float *conMaxViviendas, float *conMedioMeses, float *conMaxMeses };


//si par viviendas es puntero NULL, return -1
//si el tamaño del vector numV es 0 o negativo o superior al tam fisico del vec viviendas NUM_VIVIENDAS, return -2
//uno o cualq parametros float es puntero NULL, return -3 (float *conMedioViviendas, float *conMaxViviendas, float *conMedioMeses, float *conMaxMeses)


{
    int i, j;
    //precondicionadas
    if (viviendas == NUL)
        return -1;
    if (numV <= o || numV > NUM_VIVIENDAS)
        return -2;
    if (conMedioViviendas == NUL || conMaxViviendas == NUL || conMedioMeses == NUL || conMaxMeses == NUL ) //si usamos &&, usamos != de NULL en vez de ==, ya que con que uno sea igual entramos al return
        return -3;

}


//PRIMERA TAREA, RECORRIDO HACIA ABAJO PARA LAS VIVIENDAS Y A LA IZQ PARA LOS CONSUMOS DE LAS VIVIENDAS

for (i = 0; i < numV; i++) {

    conMedioViviendas [i] = 0;
    conMaxViviendas [i] = viviendas [i].consumos[0]; // se puede iniciar a 0.0 o a numnegativo porque todos los datos de este array van a ser mayores de 0

    for (j = 0; j < NUM_MESES; j++) {
        conMedioViviendas[i] += viviendas[i].consumos[j];
        if (viviendas[i].concumos[j] > conMaxViviendas
        )
    }
    conMedioViviendas[i]/= NUM_MESES;
}


// TAREA 2

for (i = 0; i < NUM_MESES; i++) {

    conMedioMeses [i] = 0;
    conMaxMeses [i] = viviendas [0].consumos[i]; // se puede iniciar a 0.0 o a numnegativo porque todos los datos de este array van a ser mayores de 0

    for (j = 0; j < numV; j++) {
        conMedioViviendas[i] += viviendas[i].consumos[j];
        if (viviendas[j].concumos[i] > conMaxMeses[i])
        conMaxMeses[i] = viviendas[j].consumos[i];
    }
    conMedioMeses[i]/=numV;
}



//  XTRA EASY Apartado 3.0 (no el del archivo, uno más facil)
// hacer una llamada a la funcion que hemos decodificado
// prototipo de fundion a iniciar: int procesarConsumos {tipoVivienda *viviendas, int numv, float *conMedioViviendas, float *conMaxViviendas, float *conMedioMeses, float *conMaxMeses };

//foto

resultado = procesarConsumos (viviendas, numV, conMedioViviendas, conMaxViviendas, conMedioMeses, conMaxMeses };)











// FIN EXAMEN 2024
// apartado 3 real
// PROGRAMA COMPLETO PARA QUE FUNCIONE

// void cargarRegistrosAleatorios(struct tipoVivienda *v, int num);



// void mostrarRegistros(struct tipoVivienda *v, int num);
// aleatorios pero lo mas proximos a la realidad para que sean coherentes


















void cargarRegistrosAleatorios(struct tipoVivienda *v, int num) {

const int VPP =
    int i;
    static char apellidos [][15] = {"ALONSO","ALVAREZ","ARBESU", //cadena : la longitud de cada cadena max es 15, al no declarar el primer corchete, no limitamos el numero de manera que podemos añadir/quitar sin problemas
        "DOMINGUEZ","FERNANDEZ","FLORIANO",
        "GONZALEZ","GOMEZ","GUTIERREZ",
        "MARTIN", "MORO", "PEREZ","TURRION",
        "ZAMBRANO"};
    static char nombres [][15] = {"ALVARO","ARSENIO","DOMINGO", //   "    "    "   "  "   " 15
        "FELIPE","FATIMA","FABIAN",
        "GONZALO","PEDRO","PATRICIA",
        "TOMAS", "ZOILO"};
    int numApellidos = sizeof(apellidos)/15; //calculamos cuantos apellidos/nombres hay, ya que no lo sabemos por no haberlo declarado
    int numNombres = sizeof(nombres)/15;
    char buffer[5];
}


// bucle que recorra todas las viviendas

// ESQUEMA
for (i = 0; i < num; i++) {

    v[i].idCarastro
    v[i].propietario
    v[i].direccion
    v[i].superficie

    for (j = 0; j < NUM_MESES; j++)
        v[i].consumos[j]



}


// bucle idCatastro


// propietario: nombres y apellidos a partir de los arrays nimbres y apellidos

// direccion piso y letra de vivienda

//const int  VPP=4


// superficie (min 45, max 120.99)  y consumo (min2, max 25.0)




void mostrarRegistros(struct tipoVivienda *v, int num) {

    int i, j;
    for (i = 0; i < num; i++){
        printf("----------------------------------------\n");
        printf("Vivienda    %d\n",  i+1);
        printf("Ref.Catastral %.7s %.2s %.4s %.1s %.4s %.2s\n",
            v[i].idCatastro,        v[i].idCatastro +7,     v[i].idCatastro +9,   v[i].idCatastro +13,    v[i].idCatastro +14,  v[i].idCatastro +18, );
        
        
        
        )




    }
}









}






// mostrar consumos

























/*

// EJ NUMEMPLEADOS 
void cargarRegistrosAleatorios(tipoEmpleado * empleados, int numEmpleados); // Paso 3: array de estructura 
void cargarUnRegistro(tipoEmpleado * empleado);

void mostrarRegistro(tipoEmpleado empleado); //  
void mostrarRegistrosRef(tipoEmpleado ** refsEmpleados, int numEmpleados); // Paso 5: b . matriz de punteros
void mostrarRegistros(tipoEmpleado * empleados, int numEmpleados); // Paso 5: a . matriz de registros

void ordenarRegistrosRefApellido(tipoEmpleado ** refsEmpleados, int numEmpleados); // Paso 7
void ordenarRegistrosApellido(tipoEmpleado * empleados, int numEmpleados); // Paso 6


#define NUM_EMPLEADOS   10


int
main(void)
{
    tipoEmpleado regEmpleados[NUM_EMPLEADOS], unEmpleado; // Paso 1: matriz de registros de tipoEmpleado (10 o 20 registros) (NUM_EMPLEADOS 10 registros)
    tipoEmpleado *regEmpleadosRef[NUM_EMPLEADOS]; // Paso 2: matriz de 10 registros de tipo puntero a estructura
    int i;
    clock_t tiempoInicial, tiempoFinal;
    
    
    
    cargarRegistrosAleatorios(regEmpleados, NUM_EMPLEADOS);
    
    //mostrarRegistros(regEmpleados, NUM_EMPLEADOS);
    
    printf("\n\n Jugando con un único registro: \n");
    unEmpleado = regEmpleados[2];
    mostrarRegistro(unEmpleado);
    mostrarRegistro(regEmpleados[2]);
    mostrarRegistros(&unEmpleado, 1);
    
    //    cargarUnRegistro(&unEmpleado);
    //    printf("\n\nEl registrocargado es: \n");
    //    mostrarRegistro(unEmpleado);
    //    printf("\ny el registro regEmpleados[2] es: \n");
    //    mostrarRegistro(regEmpleados[2]);
    
    for (i = 0; i < NUM_EMPLEADOS; i++) //Paso 4
	    regEmpleadosRef[i] = &regEmpleados[i]; // bucle
    
    printf("\n\nValores no clasificados (a través matriz punteros): \n");
    mostrarRegistrosRef(regEmpleadosRef, NUM_EMPLEADOS);
    
    tiempoInicial = tiempoFinal = clock (); // clock devuelve el numero de paso del reloj del procesador que ha transcurrido desde que el programa empezó
    ordenarRegistrosRefApellido(regEmpleadosRef, NUM_EMPLEADOS);
    tiempoFinal = clock (); //hemos guardado el tiempo inicial y ahora guardamos el tiempo final, al restar 
    
    
    printf("\n\nValores clasificados (a través matriz punteros): \n");
    printf("Tiempo tardado: %f\n",(tiempoFinal-tiempoInicial)/(double)CLOCKS_PER_SEC); //divido para tener los segundos
    mostrarRegistrosRef(regEmpleadosRef, NUM_EMPLEADOS);
    
    printf("\n\nAhora valores no clasificados matriz de registros original: \n");
    mostrarRegistros(regEmpleados, NUM_EMPLEADOS);
    
    tiempoInicial = tiempoFinal = clock ();
    ordenarRegistrosApellido(regEmpleados, NUM_EMPLEADOS);
    tiempoFinal = clock ();
    
    printf("\n\nAhora valores clasificados matriz de registros original: \n");
    printf("Tiempo tardado: %f\n",(tiempoFinal-tiempoInicial)/(double)CLOCKS_PER_SEC);
    mostrarRegistros(regEmpleados, NUM_EMPLEADOS);
    
    return 0;
}

void
cargarRegistrosAleatorios(tipoEmpleado * empleados, int numEmpleados) // Paso 3: llamada array a matriz de registros
{
    int i;
    static char apellidos [][15] = {"ALONSO","ALVAREZ","ARBESU", //cadena : la longitud de cada cadena max es 15, al no declarar el primer corchete, no limitamos el numero de manera que podemos añadir/quitar sin problemas
        "DOMINGUEZ","FERNANDEZ","FLORIANO",
        "GONZALEZ","GOMEZ","GUTIERREZ",
        "MARTIN", "MORO", "PEREZ","TURRION",
        "ZAMBRANO"};
    static char nombres [][15] = {"ALVARO","ARSENIO","DOMINGO", //   "    "    "   "  "   " 15
        "FELIPE","FATIMA","FABIAN",
        "GONZALO","PEDRO","PATRICIA",
        "TOMAS", "ZOILO"};
    int numApellidos = sizeof(apellidos)/15; //calculamos cuantos apellidos/nombres hay, ya que no lo sabemos por no haberlo declarado
    int numNombres = sizeof(nombres)/15;
    char buffer[5];
    
    srandom(time(NULL));
    for (i = 0; i < numEmpleados; i++) {
        sprintf(empleados[i].apellidos,"%s %s",apellidos[random() % numApellidos], //formatea y guardame en apellidos un valor entre 0-numApellidos-1 (0-15), saca un valor aleatorio de la matriz, eligiendo un apellido al azar
                apellidos[random() % numApellidos]);
        sprintf(empleados[i].nombre,"%s",nombres[random() % numNombres]);
        sprintf(buffer,"%c%c%c%c",(char)('0' + random() % 10), //numero aleatorio de 4 digitos, cada caracter es un codigo ASCII (0-9)y se lo sumo al codigo ASCII 0, obteniendo un num (0-9)
                (char)('0' + random() % 10),
                (char)('0' + random() % 10),
                (char)('0' + random() % 10));
        empleados[i].matricula = atoi(buffer); // atoi hace que una cadena si contiene dígitos se convierta a un entero
    }
}


void
cargarUnRegistro(tipoEmpleado * empleado) //Paso 8 a
{
    /*
     * Esta función recibe un ÚNICO REGISTRO de tipo tipoEmpleado
     * y el alumno debe escribir el código necesario para que
     * se pidan los datos necesarios por pantalla y cargar
     * los campos del registro con los datos introducidos 
     * por teclado por el usuario
     
    
    printf("apellido: ");
    fflush (stdin);
    gets(empleado->apellidos);
    printf("nombre: ");
    fflush (stdin);
    gets(empleado->nombre);
    printf("matricula: ");
    scanf("%d", &empleado->matricula);
}


void
mostrarRegistro(tipoEmpleado empleado) // Paso 8 b
{
    /*
     * Esta función muestra por pantalla y en una única línea 
     * los datos almacenados en los campos del registro
     * recibido
     *
    printf ("%s, %s, %d"\n empleado.nombre,
    empleado.apellidos,
    empleado.matricula); //en vez de hacerlo asi, pasar mejor por referencia las estructuras, con ->. usar (const tipoEmpleado *empleado)
}


void
mostrarRegistros(tipoEmpleado * empleados, int numEmpleados) // Paso 5: a
{
    /*
     * Esta función recibe un vector de registros de tipoEmpleado
     * de tamaño numEmpleados, y muestra por pantalla el contenido
     * de los campos de todos los registros de dicho vector, un 
     * registro por línea
     *
    int i;
    for (i=0, i < numEmpleados; i++)
    printf ("%s", "%s", "%d\n", empleados[i].apellidos,
    empleados[i].nombre
    empleados[i].matricula)







}

void
mostrarRegistrosRef(tipoEmpleado ** refsEmpleados, int numEmpleados) // Paso 5: b
{
    /*
     * Esta función recibe un vector de  punteros a registros de
     * tipoEmpleado, de tamaño numEmpleados (el vector), y muestra por pantalla
     * el contenido de los campos de todos los registros referenciados
     * por los punteros del vector, mostrando un registro por línea
     */
/*

  int i;
    for (i=0, i < numEmpleados; i++)
    printf ("%s", "%s", "%d\n", refsEmpleados[i]->apellidos,
    refsEmpleados[i]->nombre
    refsEmpleados[i]->matricula)







}


void
ordenarRegistrosApellido(tipoEmpleado * empleados, int numEmpleados) // Paso 6 : por el método de la burbuja: compara e intercambia
{
    int i,j; // i lo llama pasadas
    tipoEmpleado temp;
    
    for (i = 0; i < numEmpleados - 1 ; i++) {
        for (j = numEmpleados-1; j > i; j--) {
            if ((strcmp(empleados[j].apellidos, empleados[j - 1].apellidos)) < 0) { // strcmp compara cadenas
                temp = empleados[j];
                empleados[j] = empleados[j - 1];
                empleados[j - 1] = temp;
            }
        }
    }
}

void
ordenarRegistrosRefApellido(tipoEmpleado ** refsEmpleados, int numEmpleados) //Paso 7
{
        /*
         * Esta función es análoga a la función ordenarRegistrosApellido
         * pero con la diferencia que en vez de recibir un vector de 
         * registros, recibe un vector de punteros a registros. La función
         * utiliza el mismo algoritmo de ordenación (burbuja) para ordenar
         * pero en vez de ordenar los registros, se ordenará el vector
         * de punteros, utilzando la información del campo apellidos
         * del registro apuntado. 
         *

    int i,j; // i lo llama pasadas
    tipoEmpleado *temp; //como ahora estamos ordenando punteros, usamos *temp

        for (i = 0; i < numEmpleados - 1 ; i++) {
        for (j = numEmpleados-1; j > i; j--) {
            if ((strcmp(refsEmpleados[j] -> apellidos, refsEmpleados[j - 1] -> apellidos)) < 0) { // strcmp compara cadenas, como ahora estamos ordenando punteros, usamos ->
                temp = refsEmpleados[j];
                refsEmpleados[j] = refsEmpleados[j - 1];
                refsEmpleados[j - 1] = temp;
            }
        }
    }







}