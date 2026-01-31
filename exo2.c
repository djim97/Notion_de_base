#include <stdlib.h>
#include <stdio.h>
#include <math.h>


int main(int argc, const char * argv[]) {
    float rayon, diametre, circonference, surface;
    debut :
        puts("donner le rayon du cercle");
        scanf("%f",&rayon);
        if(rayon <0 )
            goto debut;
        printf("le rayon est : %0.2f\n", rayon);
        printf("le diametre du cercle est : %0.2f\n", diametre = rayon * 2 );
        printf("la circonference du cercle est : %0.2f\n", circonference = rayon * 2 * 3.14 );
        printf("la surface du cercle est : %0.2f\n", surface = rayon * rayon * 3.14 );
}