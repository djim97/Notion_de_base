#include <stdlib.h>
#include <stdio.h>


int main(int argc, const char * argv[]) {
    int n1,n2,n3,c1,c2,c3;
    float moyenne;
    debut :
        puts("donner note obtenue suivi directement de son coefficient");
        scanf("%d",&n1);
        scanf("%d",&c1);
        scanf("%d",&n2);
        scanf("%d",&c2);
        scanf("%d",&n3);
        scanf("%d",&c3);
        if(n1 <0 || n2 <0 || n3 <0 || c1 <0 || c2 <0 || c3 <0)
            goto debut;
        printf("la moyenne de l'etudiant est : %0.2f\n", moyenne = (float)(n1 * c1 + n2 * c2 + n3 * c3)/3);
}