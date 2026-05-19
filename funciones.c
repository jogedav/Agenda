#include <stdio.h>
#include "funciones.h"

int menu()
{

    printf("Seleccione una opcion\n");
    printf("1. Crear contacto\n");
    printf("2. Mostrar contraseña\n");
    printf("3. Actualizar contacto\n");
    printf("4. Borrar contacto\n");
    printf("5. SAlir\n");
    printf(">>\n");

    int opc = validarIntRango(1, 5);
    return opc;
}

void crearContacto(Persona *personas, int *n)
{
    printf("\n Ingrese el nombre de la persona %d", *n);
    LeerCadena(personas[*n].nombre, 20);
    printf("\n Ingrese la edad de la persona %d", *n);
    personas[*n].edad = validarIntRango (1, 80);
    printf("\n Ingrese el numero de la persona %d", *n);
    personas[*n].telefono, validarIntRango (100000,999999);
    printf("\n Ingrese el numero de direcciones la persona %d", *n);
    personas[*n].numDireccion, validarIntRango (1,3);
    personas [*n].estado =1;
    for (int i = 0; i < 3; i++)
    {
        printf(" Direccion %d", i+1);
        printf("\n Calle: ");
        LeerCadena(personas[*n].direccion[i].calle,40);
        printf("\nNumero de la calle");
        personas[*n].direccion[i].numero=ValidarRango(1,1000);
    }

    (*n)++;

}

void mostrarContacto(Persona *personas, int *n){

printf ("#\t\tNombre\t\tEDad\t\tTelefono");

for (int i = 0; i < *n; i++)
{
    ("%d\t\t%s\t\t%d\t\t%d\n",i,
                                personas[i].nombre,
                                personas[i].edad,
                                personas[i].telefono);
}


printf("DEsea ver los detalles del contacto 1.Si/2.No");
int opc = validarIntRango(1,2);
if (opc==1)
{
    printf("seleccione un contacto; ");
    int num = validarIntRango(1,*n);
    printf("Nombre: %s\n",personas[num].nombre);
    

}



}




int validarIntRango(int a, int b)
{

    int n = 0, aux = 0;

    do
    {
        aux = scanf("%d", &n);
        while (getchar() != '\n')
            ;
        if (aux != 1 || n < a || n > b)

        {
            printf("\n el valor ingresadoes incorrrecto  ");
        }

    } while (aux != 1 || n < a || n > b);
    return n;
}

void leerCadena(char *cadena, int n)
{

    int len;
    fgets(cadena, n, stdin);
    len = strlen(cadena) - 1;
    cadena[len] = '\0';
}
