#include <stdio.h>
#include "gestion_etudiants.h"

int main() {
    Gestion_des_Etudians etudiants[MAX_ETUDIANTS];
    int n, choix;

    printf("Entrer le nombre initial d'etudiants : ");
    scanf("%d", &n);

    do {
        printf("\n--- MENU ---\n");
        printf("1. Enregistrer\n");
        printf("2. Modifier\n");
        printf("3. Rechercher\n");
        printf("4. Supprimer\n");
        printf("5. Trier par nom\n");
        printf("6. Recherche dichotomique\n");
        printf("7. Calculer age\n");
        printf("8. Trier par filiere\n");
        printf("9. Afficher\n");
        printf("0. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix) {
        case 1: enregistrerEtudiant(etudiants, &n); break;
        case 2: modifierEtudiant(etudiants, n); break;
        case 4: supprimerEtudiant(etudiants, &n); break;
        case 5: trierParNom(etudiants, n); break;
        case 8: trierParFiliere(etudiants, n); break;
        case 9: afficherEtudiants(etudiants, n); break;
        }
    } while (choix != 0);

    return 0;
}
