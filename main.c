#include <stdio.h>

int main (int argc, char *argv[]) {
    int inicial;
    int final;
    int incremento;
    printf("Ingrese un numero inicial:\n");
    scanf("%d", &inicial);
    while (inicial <= 0 )
    {
        if (inicial <= 0)
        {
            printf("Error el numero inicial no puede ser negativo ni 0\n");
            scanf("%d", &inicial);
        }
    }

    printf("Ingrese un numero final:\n");
    scanf("%d", &final);
    while (final <= 0 || final <= inicial)
    {
        if (final <= 0 || final <= inicial)
        {
            printf("Error el numero final no puede ser negativo o 0 ni puede ser igual o menor al numero inicial\n");
            scanf("%d", &final);
        }
    }

    printf("Ingrese el valor del incremento:\n");
    scanf("%d", &incremento);

    while (incremento <= 0)
    {
        if (incremento <= 0)
        {
            printf("Error el incremento no puede ser negativo\n");
            scanf("%d", &incremento);
        }
    }
    printf("\nLa secuencia es:\n");
    for (int i = inicial; i <= final; i = i + incremento)
    {
        printf("%d\n", i );
    }

    return 0;
}