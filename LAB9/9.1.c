#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* createNode(int data) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct node* insert(struct node* root, int data) {
    if (root == NULL) return createNode(data);
    if (data < root->data)
        root->left = insert(root->left, data);
    else if (data > root->data)
        root->right = insert(root->right, data);
    return root;
}

int height(struct node* root) {
    if (root == NULL) return 0;
    int l = height(root->left);
    int r = height(root->right);
    return (l > r ? l : r) + 1;
}

void printLevel(struct node* root, int level, int space) {
    if (root == NULL) {
        for (int i = 0; i < space; i++) printf("  ");
        printf("   ");
        return;
    }
    if (level == 1) {
        for (int i = 0; i < space; i++) printf("  ");
        printf("%d", root->data);
    } else if (level > 1) {
        printLevel(root->left, level - 1, space / 2);
        printLevel(root->right, level - 1, space / 2);
    }
}

void printTree(struct node* root) {
    if (root == NULL) return;
    int h = height(root);
    int space = 4 * h;
    for (int i = 1; i <= h; i++) {
        printLevel(root, i, space);
        printf("\n");
        if (i != h) {
            for (int j = 0; j < space - 2; j++) printf(" ");
            printf("/ \\");
            printf("\n");
        }
    }
}

void preorder(struct node* root) {
    if (root) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node* root) {
    if (root) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void inorder(struct node* root) {
    if (root) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int search(struct node* root, int key) {
    if (root == NULL) return 0;
    if (root->data == key) return 1;
    if (key < root->data) return search(root->left, key);
    else return search(root->right, key);
}

int main() {
    struct node* root = NULL;
    int n, data, ch, key;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter elements of BST: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &data);
        root = insert(root, data);
    }
    printf("BST Created:\n\n");
    printTree(root);
    do {
        printf("\nMAIN MENU\n1. Preorder\n2. Postorder\n3. Inorder\n4. Search\n5. Exit\nEnter option: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Preorder: ");
                preorder(root);
                printf("\n");
                break;
            case 2:
                printf("Postorder: ");
                postorder(root);
                printf("\n");
                break;
            case 3:
                printf("Inorder: ");
                inorder(root);
                printf("\n");
                break;
            case 4:
                printf("Enter element to search: ");
                scanf("%d", &key);
                if (search(root, key))
                    printf("Element found\n");
                else
                    printf("Element not found\n");
                break;
            case 5:
                exit(0);
        }
    } while (1);
    return 0;
}
