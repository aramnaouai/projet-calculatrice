
#include <stdio.h>
#include "operations.h"

int main()
{
    int a, b, choix;

    printf("===== CALCULATRICE =====\n");
    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Votre choix : ");
    scanf("%d", &choix);

    printf("Donner deux nombres : ");
    scanf("%d%d", &a, &b);

    switch(choix)
    {
        case 1:
            printf("Resultat : %d\n", addition(a, b));
            break;

        case 2:
            printf("Resultat : %d\n", soustraction(a, b));
            break;

        case 3:
            printf("Resultat : %d\n", multiplication(a, b));
            break;

        case 4:
            if(b != 0)
                printf("Resultat : %.2f\n", division(a, b));
            else
                printf("Erreur : division par zero !\n");
            break;

        default:
            printf("Choix invalide !\n");
    }

    return 0;
}
