#include <stdio.h>
#include <stdlib.h>

int main()
{
    char nom[20], prenom[20], sexe[10], email[50];
    int age;

    printf("entrez votre nom: ");
    scanf("%s", nom);

    printf("entrez votre prenom: ");
    scanf("%s",prenom );
    printf("entrez votre age: ");
    scanf("%d",&age );
    printf("entrez votre sexe:  ");
    scanf("%s",sexe );
    printf("entrez votre email: ");
    scanf("%s",email );

    system("cls");

    printf("nom: %s\n", nom);
    printf("prenom: %s\n", prenom);
    printf("sexe: %s\n", sexe);
    printf("email: %s\n", email);
    printf("age: %d\n", age);




        return 0;
}
