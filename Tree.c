#include <stdio.h>
#include <stdlib.h>

struct node{

    int data;
    struct node *left;
    struct node *right;

};
struct node *addnode(int data){
    
    struct node *new = malloc(sizeof(struct node));
    new -> data = data;
    new -> left = NULL;
    new -> right = NULL;

    if(new == NULL){

        return NULL; // Insufficient memory error
    }

    return new;
}
void delete(struct node *kok){ // delete tree

    if(kok == NULL){

        return;
    }
    delete(kok -> left);
    delete(kok -> right);
    free(kok);

}
void Preorder(struct node *kok){ //root -> left -> right

    if(kok == NULL){

        return;
    }
    printf("%d-", kok->data);
    Preorder(kok->left);
    Preorder(kok->right);

}
void Inorder(struct node *kok){ //left -> root -> right

    if(kok == NULL){

        return;
    }

    Inorder(kok->left);
    printf("%d-",kok->data);
    Inorder(kok->right);

}
void Postorder(struct node *kok){

    if(kok == NULL){

        return;
    }
    Postorder(kok->left);
    Postorder(kok->right);
    printf("%d-",kok->data);

}


int main(void){


    // Create Tree

    struct node *root = addnode(2); 

    root -> left  = addnode(128);
    root -> right = addnode(64);

    root -> left -> left  = addnode(40);
    root -> left -> right = addnode(58);

    root -> right -> right = addnode(77);
    root -> right -> left  = addnode(69);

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
