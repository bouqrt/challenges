#include <stdio.h>
#include <stdlib.h>

int main()
{
    float DKm , DY ;

    printf("entrez la distance en kms : ");
    scanf("%f", &DKm );

    DY = DKm * 1093.61;

    printf("la distance en yards est : %.2f ",DY );
    return 0;
}
