
/**********************************************************************
 * UNIVERSITE : Université de Lomé (UL)
 * ETABLISSEMENT : Ecole Polytechnique de Lomé (EPL)
 * FILIERES : (GC / GM / IA-BD)
 * NIVEAU : Licence fondamentale 1
 *
 * UE : Structures de Données et Programmation C (SD+C)
 * PROJET : OPERATIONS DE CREATION ET D'INSERTIONS DANS LES LISTES
 *
 * AUTEURS :GROUPE 3
 *
 * DATE : 09 JUIN 2026
 *
 * DESCRIPTION : CE PROGRAMME  PERMET L4EXPLORATION PLUS PROFONDE DES NOTIONS
 * DE LISTES SIMPLEMENT CHAINEES NOTAMMENT DES INSERTIONS DANS UNE LISTE VIDE
 * ET EN FIN DE LISTE AINSI QUE DE LA GESTION D'UN PROJET
 * COMPILATEUR : GCC
 *********************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "operations_sur_les_listes.h"

int main()
{
        int choix;
    int valeur;
    int k = 0;
    Gliste *liste;

    liste = initialisation();
    if (liste == NULL)
        return -1;

    choix = 0;

    while (choix != 4)
    {
        choix = menu(liste, &k);
        switch (choix)
        {
        case 1:
            printf ("Entrez un element:");
            scanf("%d", &valeur);
            getchar();
            insereDansListeVide(liste, valeur);
            printf("%d elements:deb=%d,fin=%d",
                   liste->taille,
                   liste->debut->valeur,
                   liste->fin->valeur);
            affiche(liste);
            break;

        case 2:
            printf("Entrez un element : ");
            scanf("%d", &valeur);
            getchar();
            insereEnFinListe(liste, valeur);
            printf("%d elements:deb=%d,fin=%d",
                   liste->taille,
                   liste->debut->valeur,
                   liste->fin->valeur);
            affiche(liste);
            break;

        case 3:
            detruire(liste);
            printf("la liste a ete detruite : %d elements", liste->taille);
            break;
        }
    }

    free(liste);
    return 0;
}
