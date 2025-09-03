#include <stdio.h>
#include <stdlib.h>

int main()
{
    float VKmh , Vms ;

    printf("entrez la vitesse en kilometre par heure : ");
    scanf("%f", &VKmh);

    Vms = VKmh * 0.27778;

    printf("la vitesse en mètre par seconde est : %.2f ",Vms);
    return 0;
}
