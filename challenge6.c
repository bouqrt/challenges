#include <stdio.h>
#include <stdlib.h>

int main()
{
  float a, b;

  printf("entrez le premier nombre: ");
  scanf("%f", &a );

  printf("entrez le deuzième nombre: ");
  scanf("%f",&b );

  printf("addition : %.2f + %.2f= %.2f\n", a, b, a+b);
  printf("soustraction : %.2f - %.2f= %.2f\n", a, b, a-b);
  printf("multiplication : %.2f * %.2f= %.2f\n", a, b, a*b);
  if (b == 0) {
        printf("Division : Erreur (division par zero)\n");
    } else {
        printf("Division : %.2f / %.2f = %.2f\n", a, b, a / b);
    }

    return 0;
}
