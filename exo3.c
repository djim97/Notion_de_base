#include <stdlib.h>
#include <stdio.h>


int main(int argc, const char * argv[]) {

    char caractere;
    puts("saisir un caractere du clavier");
    scanf("%c",&caractere);
    printf("la valeur ASCII du caractere est : %d\n", caractere);
}