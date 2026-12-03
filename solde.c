#include "solde.h"
#include <stdio.h>

// Déclaration et définition de la procedure
// prototype : void afficherSolde(float)
void afficherSolde(float quantite) {
    printf("Votre solde est %.2f EUR\n", quantite);
}

// fonction deposer Argent
// on renvoie le solde mis à jour
// on reçoit : solde initial.
float fDeposerArgent(float solde) {
    float montant = 0.0f;

    printf("Quel montant ? ");
    scanf("%f", &montant);

    // solde = solde + montant;
    solde += montant;

    return solde;
}

// float* pSolde = &solde
void deposerArgent(float * pSolde) {
    float montant = 0.0f;

    printf("Quel montant ? ");
    scanf("%f", &montant);

    *pSolde += montant;
}