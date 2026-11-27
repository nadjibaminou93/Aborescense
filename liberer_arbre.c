#include <stdlib.h>
#include "arborescence.h"

void liberer_arbre(t_noeud *n)
{
    int i;

    if (!n)
        return;

    for (i = 0; i < n->nb_enfants; i++)
        liberer_arbre(n->enfants[i]);

    free(n);
}
