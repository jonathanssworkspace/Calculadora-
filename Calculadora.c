//calculadora 
/* ING.Jonathan
Calculadora.
22/8/25 
*/

/**
 * char: 8 bits, %c.
 * int: 16 bits, %i.
 * float: 32 bits, %f.
 */
#include "stdlib.h"
#include <stdio.h>
#include <math.h>
/**
 * Se implementara la libreria stdio para poder utilizar las siguientes funciones:
 * -printf(" "); -> imprimir en consola.
 * -scanf("%i", &variable); -> para guardar los datos introducidos desde la consola.
 */

/* to do variables */

int res;

/* to do functions */
void decimalABinario(int n) {
    int i;
    printf("Binario de %i: ", n);
    for (i = 15; i >= 0; i--) { //15 para que sea igual que un int
        printf("%d", (n >> i) & 1); // se desplaza hacia la derecha tomando solo el bit menos significativo        
    }
    printf("\n");
}

void OR(int n1, int n2)
{
    //int res;
    res = n1 | n2; 
    printf("%i Or %i = %i \n", n1, n2, res);
    decimalABinario(res);
    system("pause");
}

void AND(int n1, int n2)
{
    //int res;
    res = n1 & n2; 
    printf("%i AND %i = %i \n", n1, n2, res);
    decimalABinario(res);
    system("pause");
}

void XOR(int n1, int n2)
{
    //int res;
    res = n1 ^ n2; 
    printf("%i XOR %i = %i \n", n1, n2, res);
    decimalABinario(res);
    system("pause");
}

void NegacionNivelBit(int n1)
{
    //int res;
    res = ~n1; 
    printf("Negacion nivel bit de %i = %i \n", n1, res);
    decimalABinario(res);
    system("pause");
}

void Suma(int n1, int n2)
{
    //int res;
    res = n1 + n2; 
    printf("%i + %i = %d \n", n1, n2, res);
    system("pause");
}

void Resta(int n1, int n2)
{
    //int res;
    res = n1 - n2; 
    printf("%i - %i = %d \n", n1, n2, res);
    system("pause");
}

void Multiplicacion(int n1, int n2)
{
    //int res;
    res = n1 * n2; 
    printf("%i x %i = %d \n", n1, n2, res);
    system("pause");
}

void Division(int n1, int n2)
{
    //int res;
    res = n1 / n2; 
    printf("%i / %i = %d \n", n1, n2, res);
    system("pause");
}

void Residuo(int n1, int n2)
{
    //int res;
    res = n1 % n2; 
    printf("El residuo de la division de %i / %i = %d \n", n1, n2, res);
    system("pause");
}

void Exponente(int n1, int n2)
{
    double resd;
    resd = pow(n1, n2);
    printf("El exponente de %i ^ %i = %f \n", n1, n2, resd); //%f imprime flotantes en decimal. .#INF00 significa infinito
    system("pause");
}

void OperacionesAritmeticas()
{
    int op, num1, num2;
    printf("-----Calculadora-----\n");
    printf("Escribe el primer numero: \n");
    scanf("%i", &num1);
    printf("Escribe el segundo numero: \n");
    scanf("%i", &num2);
    system("cls");
    printf("-----Calculadora-----\n");
    printf("1) Suma\n");
    printf("2) Resta\n");
    printf("3) Multiplicacion\n");
    printf("4) Division\n");
    printf("5) Residuo\n");
    printf("6) Exponente\n");
    printf("7) Salir\n");
    scanf("%i", &op);
    system("cls");
    /* -----> Procesos <----- */
    switch (op)
    {
    case 1:
        Suma(num1, num2);
        break;
    case 2:
        Resta(num1, num2);
        break;
    case 3:
        Multiplicacion(num1, num2);
        break;
    case 4:
        Division(num1, num2);
        break;
    case 5:
        Residuo(num1, num2);
        break;       
    case 6:
        Exponente(num1, num2);
        break;      
    default:
        printf("Adios :D\n");
        system("pause");
        break;
    }
}

void OperacionesLogicas()
{
    int op, num1, num2;
    printf("-----Calculadora-----\n");
    printf("Escribe el primer numero: \n");
    scanf("%i", &num1);
    printf("Escribe el segundo numero: \n");
    scanf("%i", &num2);
    system("cls");
    printf("-----Calculadora-----\n");
    printf("1) Or\n");
    printf("2) AND\n");
    printf("3) XOR\n");
    printf("4) Negacion nivel bit(solo se le aplicara al primer numero)\n");
    printf("6) Salir\n");
    scanf("%i", &op);
    system("cls");
    decimalABinario(num1);
    decimalABinario(num2);

    /* -----> Procesos <----- */
    switch (op)
    {
    case 1:
        OR(num1, num2);
        break;
    case 2:
        AND(num1, num2);
        break;
    case 3:
        XOR(num1, num2);
        break;
    case 4:
        NegacionNivelBit(num1);
        break;            
    default:
        printf("Adios :D\n");
        system("pause");
        break;
    }
}


void main()
{
    /* -----> declaraciones<----- */
    int op; 
    /* -----> Entrada de datos <----- */
    printf("-----Calculadora-----\n");
    printf("1) Operaciones aritmeticas\n");
    printf("2) Operaciones logicas\n");
    printf("3) Salir\n");
    scanf("%i", &op);
    system("cls");
    /* -----> Procesos <----- */
    switch (op)
    {
    case 1:
        OperacionesAritmeticas();
        break;
    case 2:
        OperacionesLogicas();
        break;
    default:
        printf("Adios :D\n");
        system("pause");
        break;
    }
}