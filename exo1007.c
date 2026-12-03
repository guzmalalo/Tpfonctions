#include <stdio.h> // fonctions entrée / sortie
#include "solde.h"

int main (void) {
    // solde
    float solde = 100.0f;
    int  choix  = 0;

    do {
        // --> TODO : Mettre le menu dans une procedure
        printf(" --- Bienvenu à la banque ECE --- \n");
        printf(" 1.- Afficher solde \n");
        printf(" 2.- Faire un depot\n");
        printf(" 3.- Retirer de l'argent \n");
        printf(" 4.- Sortir \n");

        // --->

        scanf("%d", &choix);

        switch (choix) {
            case 1:
                // on appel la procedure afficherSolde
                afficherSolde(solde);
                break;
            case 2:
                //solde = fDeposerArgent(solde);
                deposerArgent(&solde);
                break;
            case 3:
                // TODO : à faire pour ajd
                // version procedure et version fonction
                printf("TODO: retrait\n");
                break;
            case 4:
                printf("TODO: sortir\n");
                break;
            default:
                printf("Erreur: choix inconnu\n");
                break;
        }
    }while(choix != 4);

    return 0;
}