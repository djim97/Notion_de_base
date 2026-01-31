#include <stdlib.h>
#include <stdio.h>


int main(int argc, const char * argv[]) {
    int x,y,temp;
     debut :
        puts("donner deux entiers");
        scanf("%d",&x);
        scanf("%d",&y);
        if(x <0 || y <0)
            goto debut;
        printf("les 2 entiers saisis avant permutation : %d %d\n", x, y);
        temp = x;
        x = y;
        y = temp;
        printf("les 2 entiers saisis avant permutation : %d %d\n", x, y); 
}