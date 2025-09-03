#include <stdio.h>
#include <stdlib.h>

int main()
{
    float TDC , TK ;

    printf("entrez la température en degrés celcuis: ");
    scanf("%f", &TDC );

    TK = TDC + 273.15;

    printf("la température en kelvin est: %.2f ",TK );
    return 0;
}
