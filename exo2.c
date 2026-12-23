#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct cellule *Liste;
typedef struct cellule
{
    int info;
    Liste svt;
} cellule;