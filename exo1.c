#include <stdio.h>
#include <stdlib.h>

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
Liste Afficher_liste(Liste tete)
{
    while (tete != NULL)
    {
        printf("element -> %d\n", tete->info);
        *tete = *tete->svt;
    }
    return tete;
}

int main(void)
{
    Liste tete;
    int i;
    tete = NULL;
    for (i = 1000; i >= 2; i--)
    {
        tete = Ajouter_tete(tete, i);
    };
    Afficher_liste(tete);
}
