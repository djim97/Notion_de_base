#include <stdlib.h>
#include <stdio.h>


int main(int argc, const char * argv[]) {
        int quantite;
        char libelle[50],code[30];
        float prix_unitaire, MHT, MTTC;
    debut :
        puts("donner le code, le libelle, le prix unitaire et la quantite d'un produit");
        gets(code);
        gets(libelle);
        scanf("%f",&prix_unitaire);
        scanf("%d",&quantite);
        if(code <0 || quantite <0 || prix_unitaire < 0.0)
            goto debut;
        MHT = prix_unitaire * quantite;
         printf("le produit a pour code : %s, pour libelle : %s, comme prix unitaire : %0.2f, et sa quantite est de : %d\n",code,libelle,prix_unitaire,quantite);
         printf("le montant hors taxe est de : %0.2f, et le montant toute taxe comprise est de : %0.2f\n",MHT, MTTC = MHT *(1+0.20));
}