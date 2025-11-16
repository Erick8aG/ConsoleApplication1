/*UVM - Logica de programacion - Estructura de un ptograma en un lenguaje de programacion*/
/*Erick Eduardo Ochoa Guerrero Matricula: 940068503*/
/*Prof. Algo Rosales*/


/*Directivas del procesador*/
    /*Son las unicas que no llevan ; al final*/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int opcion;
    printf("Seleccione el ejercicio a ejecutar:\n");
    printf("1. Determinar si un numero es par o impar\n");
    printf("2. Evaluar calificacion\n");
    printf("3. Determinar si un numero es par o impar (con repeticion)\n");
    printf("4. Calcular total a pagar por articulos\n");
    printf("Opcion: ");
    scanf_s("%d", &opcion);

    switch (opcion) {
    case 1: {
        int num;
        printf("Ingrese un numero: ");
        scanf_s("%d", &num);
        if (num % 2 == 0)
            printf("El numero %d es par\n", num);
        else
            printf("El numero %d es impar\n", num);
        break;
    }
    case 2: {
        int cal;
        printf("Ingrese su calificacion: ");
        scanf_s("%d", &cal);
        if (cal < 0 || cal > 10)
            printf("Error\n");
        else if (cal == 10)
            printf("Excelente\n");
        else if (cal == 9)
            printf("Muy bien\n");
        else if (cal == 8)
            printf("Bien\n");
        else if (cal == 7)
            printf("Regular\n");
        else
            printf("No acreditado\n");
        break;
    }
    case 3: {
        int n, i;
        printf("Cuantos numeros desea evaluar? ");
        scanf_s("%d", &n);
        for (i = 1; i <= n; i++) {
            int num;
            printf("Ingrese el numero %d: ", i);
            scanf_s("%d", &num);
            if (num % 2 == 0)
                printf("El numero %d es par\n", num);
            else
                printf("El numero %d es impar\n", num);
        }
        break;
    }
    case 4: {
        int n, i, cantidad;
        float precio, total = 0;
        printf("Ingrese la cantidad de articulos: ");
        scanf_s("%d", &n);
        for (i = 1; i <= n; i++) {
            printf("Articulo %d cantidad: ", i);
            scanf_s("%d", &cantidad);
            printf("Articulo %d precio: ", i);
            scanf_s("%f", &precio);
            total += cantidad * precio;
        }
        printf("Total a pagar: $%.2f\n", total);
        break;
    }
    default:
        printf("Opcion no valida\n");
    }

    return 0;
}
/*Funciones definidas por el usuario*/


/*Comentarios del programa*/
//fue dificil ya que use muchas cosas que tidavia no aprendia de la materia  pero al final con ayuda externa se logro 
/*Este es mi tercer programa 16/11/25*/
