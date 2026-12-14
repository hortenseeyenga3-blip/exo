#include <stdio.h>
int main()
{
  int stockInitial = 47;
// Question 2
stockInitial--;
printf("Apres le prelevement : %d\n", stockInitial);

stockInitial += 15;
printf("Apres la livraision : %d\n", stockInitial);

// Question 3
const int CAPACITE_CARTON = 8;

int cartonsPleins = stockInitial / CAPACITE_CARTON;
int untesRestantes = stockInitial % CAPACITE_CARTON;

printf("Nombre de cartons pleins : %d\n" cartonspleins);
printf("Unites restantes :%\n", unitesRestantes);

return 0;
} 
