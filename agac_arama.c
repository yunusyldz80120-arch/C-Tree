#include <stdlib.h>
#include <stdio.h>

struct Dugum{

    int veri;
    struct Dugum *sol;
    struct Dugum *sag;
};

struct Dugum *addDugum(int data){
    
    struct Dugum *new = malloc(sizeof(struct Dugum));

    new -> veri = data;
    new -> sol = NULL;
    new -> sag = NULL;


    return new;
}
void Preorder(struct Dugum *kok){


    if(kok == NULL){

        return;
    }
    
    printf("%d-",kok -> veri);
    Preorder(kok -> sol);
    Preorder(kok -> sag);
}

//Ağaçlarda Arama

int bstAraIter(struct Dugum *kok,int deger){

    while(kok != NULL){

        if(deger == kok->veri){

            return 1;
        }
        else if(deger < kok->veri){

            kok = kok->sol;
        }
        else {

            kok = kok->sag;
        }

    }

    return 0;
}
int bstAra(struct Dugum *kok, int deger){

    if(kok == NULL){

        return 0;
    }
    if(deger == kok->veri){

        return 1;
    }
    else if(deger < kok->veri){

        return bstAra(kok->sol,deger);
    }
    else{

        return bstAra(kok->sag,deger);
    }

}


int main(void){
    
    struct Dugum *root = addDugum(50);
    root -> sol = addDugum(30);
    root -> sag = addDugum(70);

    root -> sol -> sol = addDugum(20);
    root -> sol -> sag = addDugum(40);

    root -> sag -> sol = addDugum(60);
    root -> sag -> sag = addDugum(80);

    printf("%d",bstAraIter(root,60));
    
    return 0;
    
}
