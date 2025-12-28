#ifndef GESTION_ETUDIANTS_H
#define GESTION_ETUDIANTS_H

#define MAX_ETUDIANTS 100

/* Structure Date */
typedef struct {
    int jour;
    int mois;
    int annee;
} Date;

/* Structure Gestion_des_Etudians */
typedef struct {
    int matricule;
    char nom[30];
    char prenom[30];
    Date date_naissance;
    char sexe[10];
    char departement[30];
    char filiere[30];
    char region[30];
} Gestion_des_Etudians;

/* Prototypes des fonctions */
void enregistrerEtudiant(Gestion_des_Etudians etudiants[], int *n);
void afficherEtudiants(Gestion_des_Etudians etudiants[], int n);
int rechercherParMatricule(Gestion_des_Etudians etudiants[], int n, int matricule);
void modifierEtudiant(Gestion_des_Etudians etudiants[], int n);
void supprimerEtudiant(Gestion_des_Etudians etudiants[], int *n);
void trierParNom(Gestion_des_Etudians etudiants[], int n);
void trierParFiliere(Gestion_des_Etudians etudiants[], int n);
int calculerAge(Gestion_des_Etudians e);
int rechercheDichotomique(Gestion_des_Etudians etudiants[], int n, int matricule);

#endif
