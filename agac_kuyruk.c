#include <stdio.h>
#include <stdlib.h>

struct Dugum{

    int data;
    struct Dugum *left;
    struct Dugum *right;

};
struct Dugum *addDugum(int data){
    
    struct Dugum *new = malloc(sizeof(struct Dugum));
    new -> data = data;
    new -> left = NULL;
    new -> right = NULL;

    if(new == NULL){

        return NULL; // Insufficient memory error
    }

    return new;
}
void delete(struct Dugum *kok){ // delete tree

    if(kok == NULL){

        return;
    }
    delete(kok -> left);
    delete(kok -> right);
    free(kok);

}
void Preorder(struct Dugum *kok){ //root -> left -> right

    if(kok == NULL){

        return;
    }
    printf("%d-", kok->data);
    Preorder(kok->left);
    Preorder(kok->right);

}
void Inorder(struct Dugum *kok){ //left -> root -> right

    if(kok == NULL){

        return;
    }

    Inorder(kok->left);
    printf("%d-",kok->data);
    Inorder(kok->right);

}
void Postorder(struct Dugum *kok){

    if(kok == NULL){

        return;
    }
    Postorder(kok->left);
    Postorder(kok->right);
    printf("%d-",kok->data);

}


int main(void){


    // Create Tree

    struct Dugum *root = addDugum(2); 

    root -> left  = addDugum(128);
    root -> right = addDugum(64);

    root -> left -> left  = addDugum(40);
    root -> left -> right = addDugum(58);

    root -> right -> right = addDugum(77);
    root -> right -> left  = addDugum(69);

    //---------------Println()--------------------------

    //printf("Root  : %d\n",root->data);
    //printf("left  : %d\n",root->left->data);
    //printf("Right : %d\n",root->right->data);

    //delete(root);
    //Preorder(root);
    //Inorder(root);
    Postorder(root);



    return 0;
}
