#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct cellule *Liste;
typedef struct cellule
{
    int info;
    Liste svt;
} cellule;

void ajouter_queue(Liste tete, Liste queue, int x)
{
    Liste nouv = malloc(sizeof(cellule));

    if (nouv != NULL)
    {
        nouv->info = x;
        nouv->svt = NULL;

        if (tete == NULL)
        {
            tete = nouv;
        }
        else
        {
            queue->svt = nouv;
        }
        queue = nouv;
    }
}

Liste interclasse(Liste L1, Liste L2)
{
    Liste p, q;
    Liste R, Q;
    p = L1;
    q = L2;
    R = NULL;
    Q = NULL;

    while (p != NULL && q != NULL)
    {
        if (p->info > q->info)
        {
            ajouter_queue(R, Q, p->info);
            p = p->svt;
        }
        else
        {
            ajouter_queue(R, Q, q->info);
            q = q->svt;
        }
    }

    while (p != NULL)
    {
        ajouter_queue(R, Q, p->info);
        p = p->svt;
    }
    while (q != NULL)
    {
        ajouter_queue(R, Q, q->info);
        q = q->svt;
    }

    return R;
}
