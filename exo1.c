#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define N 999

typedef bool TabBool[N + 1];

typedef struct cellule *Liste;
typedef struct cellule
{
    int info;
    Liste svt;
} cellule;

Liste Ajouter_tete(Liste tete, int x)
{
    Liste nouv = malloc(sizeof(cellule));
    if (nouv != NULL)
    {
        nouv->info = x;
        nouv->svt = tete;
        tete = nouv;
    }
    return tete;
}

void Afficher_liste(Liste tete)
{
    while (tete != NULL)
    {
        printf("element -> %d\n", tete->info);
        tete = tete->svt;
    }
}

void Liberer_liste(Liste tete)
{
    while (tete != NULL)
    {
        Liste tmp = tete;
        tete = tete->svt;
        free(tmp);
    }
}

int main(void)
{
    TabBool premier;

    for (int i = 2; i <= N; i++)
    {
        premier[i] = true;
    }

    int i = 2;
    while (i * i <= N)
    {
        if (premier[i])
        {
            for (int j = i * i; j <= N; j += i)
            {
                premier[j] = false;
            }
        }
        i += 1;
    }

    Liste tete = NULL;
    for (i = N; i >= 2; i--)
    {
        if (premier[i])
        {
            tete = Ajouter_tete(tete, i);
        }
    }

    Afficher_liste(tete);
    // Liberer_liste(tete);
    return 0;
}