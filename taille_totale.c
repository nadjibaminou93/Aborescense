#include "arborescence.h"

int taille_totale(t_noeud *n)
{
    int total;
    int i;

    if (!n)
        return 0;

    total = n->taille; /* 0 si dossier */

    for (i = 0; i < n->nb_enfants; i++)
        total += taille_totale(n->enfants[i]);

    return total;
}
