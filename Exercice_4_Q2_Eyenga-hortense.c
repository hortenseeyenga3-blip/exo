Exercice  4 - partie B
// Auteur : Hortense Eyenga
// Question 2

#incluse <stdio.h>

int main() {
//==== 1. FRAIS D INSCRIPTION ==== double montantBase, moyenneBac, montantNet;
int estBoursier;
int taux = 0;

printf("==== Frais d inscription ====\n")
printf("Montant de base de la scolarite : ");
scanf("%lf", &montantBase);

printf("Etes-vous boursier ? (1 pour Oui, 0 pour Non) : ")
scanf("%d", &estBoursier);

// Regles de remise 
if (estBoursier && moyenneBac >= 14.0) { taux = 50;
} else if (estBoursier || moyenneBac >= 15.0) {
taux = 25;
} else {
taux = 0;
}

montantNet = montantBase * (1- taux / 100.0);

printf("Taux de remise accorde : %d %%/n", taux);
printf("Montant netba payer : %.2f\n",montantNet);

//==== 2. VALIDATION DE SEMESTRE ===== double note ;
int absences;

printf("\n===== VALIDATION  DE SEMESTRE ====\n")
printf("Note finale sur 20 : ");
scanf("%lf", &note0;

printf("Nombre d absences injustifiees :");
scanf("%d", &absences);

if (note < 0 || note >20) {
printf("Erreur : note invalide ! Elle doit etre entr 0 et 20.\n");
} else if (note >= 10.0 && absences <= 3)
{
printf("Semestre VALIDE\n");
if (note >= 14.0) {
printf("Mention Bien\n");
}
} else {
printf("semestre   NON VALIDE (Rattrapage requis)\n");
}
return 0;
}
