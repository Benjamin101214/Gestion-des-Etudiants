#include <stdio.h>
#include <string.h>
#include <time.h>
#include "gestion_etudiants.h"

void enregistrerEtudiant(Gestion_des_Etudians etudiants[], int *n) {
    printf("Matricule : ");
    scanf("%d", &etudiants[*n].matricule);

    printf("Nom : ");
    scanf("%s", etudiants[*n].nom);

    printf("Prenom : ");
    scanf("%s", etudiants[*n].prenom);

    printf("Date de naissance (jj mm aaaa) : ");
    scanf("%d %d %d",
          &etudiants[*n].date_naissance.jour,
          &etudiants[*n].date_naissance.mois,
          &etudiants[*n].date_naissance.annee);

    printf("Sexe : ");
    scanf("%s", etudiants[*n].sexe);

    printf("Departement : ");
    scanf("%s", etudiants[*n].departement);

    printf("Filiere : ");
    scanf("%s", etudiants[*n].filiere);

    printf("Region d'origine : ");
    scanf("%s", etudiants[*n].region);

    (*n)++;
}

void afficherEtudiants(Gestion_des_Etudians etudiants[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEtudiant %d\n", i + 1);
        printf("Matricule : %d\n", etudiants[i].matricule);
        printf("Nom : %s %s\n", etudiants[i].nom, etudiants[i].prenom);
        printf("Age : %d\n", calculerAge(etudiants[i]));
        printf("Filiere : %s\n", etudiants[i].filiere);
    }
}

int rechercherParMatricule(Gestion_des_Etudians etudiants[], int n, int matricule) {
    for (int i = 0; i < n; i++) {
        if (etudiants[i].matricule == matricule)
            return i;
    }
    return -1;
}

void modifierEtudiant(Gestion_des_Etudians etudiants[], int n) {
    int matricule;
    printf("Entrer le matricule : ");
    scanf("%d", &matricule);

    int i = rechercherParMatricule(etudiants, n, matricule);
    if (i == -1) {
        printf("Etudiant non trouve.\n");
        return;
    }

    printf("Nouveau nom : ");
    scanf("%s", etudiants[i].nom);
}

void supprimerEtudiant(Gestion_des_Etudians etudiants[], int *n) {
    int matricule;
    printf("Matricule a supprimer : ");
    scanf("%d", &matricule);

    int i = rechercherParMatricule(etudiants, *n, matricule);
    if (i == -1) return;

    for (int j = i; j < *n - 1; j++)
        etudiants[j] = etudiants[j + 1];

    (*n)--;
}

void trierParNom(Gestion_des_Etudians etudiants[], int n) {
    Gestion_des_Etudians temp;
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (strcmp(etudiants[i].nom, etudiants[j].nom) > 0) {
                temp = etudiants[i];
                etudiants[i] = etudiants[j];
                etudiants[j] = temp;
            }
}

void trierParFiliere(Gestion_des_Etudians etudiants[], int n) {
    Gestion_des_Etudians temp;
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (strcmp(etudiants[i].filiere, etudiants[j].filiere) > 0) {
                temp = etudiants[i];
                etudiants[i] = etudiants[j];
                etudiants[j] = temp;
            }
}

int calculerAge(Gestion_des_Etudians e) {
    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    return (tm->tm_year + 1900) - e.date_naissance.annee;
}

int rechercheDichotomique(Gestion_des_Etudians etudiants[], int n, int matricule) {
    int g = 0, d = n - 1;
    while (g <= d) {
        int m = (g + d) / 2;
        if (etudiants[m].matricule == matricule)
            return m;
        else if (etudiants[m].matricule < matricule)
            g = m + 1;
        else
            d = m - 1;
    }
    return -1;
}
