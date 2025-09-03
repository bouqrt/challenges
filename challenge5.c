#include <stdio.h>
#include <stdlib.h>

int main()
{
    float TC;

    printf("saisissez la température en celcius: ");
    scanf("%f",&TC );
    if (TC<0) {
        printf("l'état de l'eau  est: solide ");
    } else if (TC>0 && TC<100) {
        printf("l'état de l'eau est: liquide ");
    } else {
        printf("l'état de l'eau est: gaz ");
    }




    return 0;
}
