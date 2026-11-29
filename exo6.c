#include <stdio.h>
#include <stdlib.h>

// Declaration des types
typedef struct cellule *Liste;
typedef struct cellule
{
    int val;
    Liste svt;
} node;

// 1. Ajout_Debut_Fin : insere x en tete et en queue
void Ajout_Debut_Fin(Liste *T, Liste *Q, int x)
{
    Liste nouv1 = malloc(sizeof(node));
    Liste nouv2;

    if (nouv1 == NULL)
    {
        printf("memoire pleine\n");
        return;
    }
    nouv1->val = x;

    if (*T == NULL) // liste vide : un seul element
    {
        nouv1->svt = NULL;
        *T = nouv1;
        *Q = nouv1;
    }
    else
    {
        nouv2 = malloc(sizeof(node));
        if (nouv2 == NULL)
        {
            printf("memoire pleine\n");
            free(nouv1);
            return;
        }
        // insertion en tete
        nouv1->svt = *T;
        *T = nouv1;

        // insertion en queue
        nouv2->val = x;
        nouv2->svt = NULL;
        (*Q)->svt = nouv2;
        *Q = nouv2;
    }
}

// 2. som_nb_elt : somme et nombre d'elements
void som_nb_elt(Liste T, int *som, int *nbe)
{
    *som = 0;
    *nbe = 0;
    while (T != NULL)
    {
        *som = *som + T->val;
        *nbe = *nbe + 1;
        T = T->svt;
    }
}

// Affichage de la liste
void Affiche_Liste(Liste T)
{
    while (T != NULL)
    {
        printf("%d -> ", T->val);
        T = T->svt;
    }
    printf("NULL\n");
}

int main()
{
    Liste T, Q, tmp;
    int som, nbe, val1, val2, x, C;
    T = NULL;
    Q = NULL;

    printf("Donner x (1 <= x <= 9) : ");
    scanf("%d", &x);

    printf("Donner val1 : ");
    scanf("%d", &val1);

    printf("Donner val2 : ");
    scanf("%d", &val2);

    Ajout_Debut_Fin(&T, &Q, x);
    som_nb_elt(T, &som, &nbe);

    while (nbe <= val1 && som <= val2)
    {
        C = (som + nbe) % 10;
        Ajout_Debut_Fin(&T, &Q, C);
        som_nb_elt(T, &som, &nbe);
    }

    printf("Liste construite : ");
    Affiche_Liste(T);

    // liberation de la memoire
    while (T != NULL)
    {
        tmp = T;
        T = T->svt;
        free(tmp);
    }
    return 0;
}