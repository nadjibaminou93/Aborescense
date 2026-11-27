#include "arborescence.h"

int compter_fichiers(t_noeud *n)
{
    int total;
    int i;

    if (!n)
        return 0;

    /* Un fichier compte pour 1 ; un dossier compte pour 0 lui-meme */
    total = (n->est_dossier == 0) ? 1 : 0;

    /* Delegation recursive a chaque enfant */
    for (i = 0; i < n->nb_enfants; i++)
        total += compter_fichiers(n->enfants[i]);

    return total;
}
