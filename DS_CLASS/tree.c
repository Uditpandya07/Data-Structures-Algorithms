#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node* left;
    struct node* right;
};
struct node* newnode(int data){
struct node* node = (struct node*)malloc(sizeof(struct node));
    node->data = data;
    node->left = NULL;
    node->right = NULL;
    return node;
}

int height(struct node* node){
    if (node == NULL){
        return -1;
    }
    else{
        int leftHeight = height(node->left);
        int rightHeight = height(node->right);

        return(leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
    }
}

void printDepth(struct node* node, int level){
    if(node != NULL){
        printf("Node %d is at depth %d\n",node->data, level);
        printDepth(node->left, level+1);
        printDepth(node->right, level+1);
    }
}

int main(){
    struct node* root = newnode(1);
    root->left = newnode(2);
    root->right = newnode(3);
    root->left->left = newnode(4);
    root->left->right = newnode(5);
    root->right->left = newnode(6);
    root->right->right = newnode(7);

    printf("Height of the tree : %d\n",height(root));
    printDepth(root, 0);
    return 0;
}
