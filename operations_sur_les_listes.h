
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

#ifndef OPERATIONS_SUR_LES_LISTES_H_INCLUDED
#define OPERATIONS_SUR_LES_LISTES_H_INCLUDED

/*FICHIER.H: Ce fichier comporte la déclaration des structures et les prototypes des fonctions */

// Definition des alias
typedef struct maillonListe maillon;

typedef struct listeRepere Gliste;

// Définition de la structure maillon

struct maillonListe
{
    int valeur;
    struct maillonListe *suivant;
};

// Définition de la structure de gestion de la liste
struct listeRepere
{
    maillon *debut;
    maillon *fin;
    int taille;
};

// Initialisation de la liste
Gliste* initialisation();

// Insertion dans une liste vide
int insereDansListeVide(Gliste *liste, int valeur);

// Insertion en fin de liste
int insereEnFinListe(Gliste *liste, int valeur);

// Gestion du menu et affichage
int menu(Gliste *liste, int *k);
void affiche(Gliste *liste);

// Destruction de la liste
int detruire(Gliste *liste);

#endif // OPERATIONS_SUR_LES_LISTES_H_INCLUDED


