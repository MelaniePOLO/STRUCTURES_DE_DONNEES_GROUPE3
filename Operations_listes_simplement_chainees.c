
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

 /* FICHIER.C : DEFINITION DU CORPS DES DIFFERENTES FONCTIONS */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "operations_sur_les_listes.h"

// Fonction d'initialisation de la liste
Gliste* initialisation()
{
    Gliste *liste = (Gliste*)malloc(sizeof(Gliste));
    if (liste != NULL)
    {
        liste->debut = NULL;
        liste->fin = NULL;
        liste->taille = 0;
    }
    return liste;
}

// Fonction d'insertion dans une liste vide
int insereDansListeVide(Gliste *liste, int valeur)
{

    if  (liste->taille!=0)
    {
        printf("La liste n'est pas vide");
        return -1;
    }
    maillon *nouveau_element;
    if ((nouveau_element = (maillon *) malloc(sizeof(maillon))) == NULL)
        return -1;
    nouveau_element->valeur = valeur;
    nouveau_element->suivant = NULL;
    liste->debut = nouveau_element;
    liste->fin = nouveau_element;
    liste->taille++;
    return 0;
}

// Fonction d'insertion en fin de liste
int insereEnFinListe(Gliste *liste, int valeur)
{
    if ( liste->taille==0)
    {
        printf("La liste est vide, veuillez utiliser l'option 1");
        return -1;
    }
    maillon *nouveau_element;
    if ((nouveau_element = (maillon *) malloc(sizeof(maillon))) == NULL)
        return -1;
    nouveau_element->valeur = valeur;
    nouveau_element->suivant = NULL;
    liste->fin->suivant = nouveau_element;
    liste->fin = nouveau_element;
    liste->taille++;
    return 0;
}

// Fonction d'affichage de la liste
void affiche(Gliste *liste)  //
{
    maillon *courant = liste->debut;
    int position = 1;
    printf("\nCONTENU DE LA LISTE");
    printf("\nPOSITION\t\tADRESSE\t\t\tDONNEE\t\tSUIVANT\n");
    while (courant != NULL)
    {
        printf("\n%d\t\t%p\t\t%d\t\t%p\n", position, courant, courant->valeur, courant->suivant);
        courant = courant->suivant;
        position++;
    }
    printf("\n");
    printf("%d elements:Adresse debut=%p\t\t,Adresse fin=%p\n",
           liste->taille,
           liste->debut,
           liste->fin);
}

// Gestion du menu
int menu(Gliste *liste, int *k)
{
    int choix;
    printf("\n********** MENU **********");

    {
        printf("\n1. Ajouter le tout premier element");
        printf("\n2. Ajouter a la fin de la liste");
        printf("\n3. Quitter");
    }
    printf("\nFaites votre choix : ");
    scanf("%d", &choix);
    getchar();
    return choix;
}

// Destruction de la liste
int detruire(Gliste *liste)
{
    if( liste->taille==0)
    {
        printf("Il y a une erreur, la liste est vide");
        return -1;
    }
    maillon *courant = liste->debut;
    maillon *suivant;
    while (courant != NULL)
    {
        suivant = courant->suivant;
        free(courant);
        courant = suivant;
    }
    liste->debut = NULL;
    liste->fin = NULL;
    liste->taille = 0;
    return 0;
}
