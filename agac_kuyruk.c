#include <stdio.h>
#include <stdlib.h>

struct Dugum{

    int veri;
    struct Dugum *sol;
    struct Dugum *sag;
};

struct Dugum *addAgac(int veri){


     if(new == NULL){return NULL;}

    struct Dugum *new = malloc(sizeof(struct Dugum));
    new -> veri = veri;
    new -> sol = NULL;
    new -> sag = NULL;

    

    return new;

}
void Preorder(struct Dugum *kok){

    if(kok == NULL){

        return;
    }
    printf("%d-",kok->veri);
    Preorder(kok->sol);
    Preorder(kok->sag);


}
#define MAX 100

void levelOrder(struct Dugum *kok){

    if(kok == NULL){return;}

    struct Dugum *kuyruk[MAX];

    int front = 0;
    int rear = 0;

    kuyruk[rear++] = kok;

    while(front < rear){  //front ve rear birbirine eşit olunca kuyruk boşalmış demektir.

        struct Dugum *d = kuyruk[front++];
        printf("%d ",d->veri);

        if(d->sol != NULL) kuyruk[rear++] = d->sol;
        if(d->sag != NULL) kuyruk[rear++] = d->sag;
    }
}

int main(void){

    struct Dugum *root = addAgac(1);

    root -> sol = addAgac(2);
    root -> sag = addAgac(3);

    root -> sol -> sol = addAgac(4);
    root -> sol -> sag = addAgac(5);

    root -> sag -> sag = addAgac(6);
    root -> sag -> sol = addAgac(7);

    //Preorder(root);
    levelOrder(root);


    return 0;
}