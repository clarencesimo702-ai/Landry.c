#include <stdio.h>
#include <stdlib.h>

struct Cellule {
    int val;
    struct cellule*suiv;
}

typedef  Struct cellule*liste
{

/*Ajouter un etudiant*/
liste Ajouter_etudiant(listeL,int X){
    cellule*p;
    p=(cellule*)malloc(sizeof(cellule));
    p->val=X;
    p->suiv=L;
    L=p;
return L;
}

/*afficher toute la base d'etudiant*/
void Aficher(ListeL){
    while (L!=NULL){
        printf("%d =",L->val);
        L=L->suiv;
    }
    }
    
    /*modifier les iformatons*/
    void modifier(ListeL, int y, int z){
        Cellule *p = suiv;
        while (p!=NULL)
        {
            if (p->anciennevaleur)
            {
                p->nouvellevaleur;
                return 0;

            }
            p=p->suiv;

        }
        
    }
}

/*supprimer un etudiant*/
void supprimer_etudiant(listeL)
{
    L->p;
    L.suiv->L;
    liberer (p);
}

/*rechercher un etudiant*/
void rechercher_etudiant(ListeL){

}
