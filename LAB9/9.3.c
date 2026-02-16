#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct Node {
    int key;
    struct Node *left;
    struct Node *right;
};

void clear_input_buffer();
struct Node* createNode(int key);
struct Node* insert(struct Node* root, int key);
int findLargest(struct Node* root);
int findSmallest(struct Node* root);
int max(int a, int b);
int getHeight(struct Node* node);
int countLeafNodes(struct Node* root);
void printTree(struct Node *node, int space);
struct Node* findMinNode(struct Node* node);
struct Node* deleteNode(struct Node* root, int key);
void menu();

void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

struct Node* createNode(int key) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        exit(1);
    }
    newNode->key = key;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct Node* insert(struct Node* root, int key) {
    if (root == NULL) {
        return createNode(key);
    }
    if (key < root->key) {
        root->left = insert(root->left, key);
    } else if (key > root->key) {
        root->right = insert(root->right, key);
    }
    return root;
}

int findLargest(struct Node* root) {
    if (root == NULL) {
        return INT_MIN;
    }
    struct Node* current = root;
    while (current->right != NULL) {
        current = current->right;
    }
    return current->key;
}

int findSmallest(struct Node* root) {
    if (root == NULL) {
        return INT_MAX;
    }
    struct Node* current = root;
    while (current->left != NULL) {
        current = current->left;
    }
    return current->key;
}

int max(int a, int b) {
    return (a > b) ? a : b;
}

int getHeight(struct Node* node) {
    if (node == NULL) {
        return -1;
    }
    return 1 + max(getHeight(node->left), getHeight(node->right));
}

int countLeafNodes(struct Node* root) {
    if (root == NULL) {
        return 0;
    }
    if (root->left == NULL && root->right == NULL) {
        return 1;
    }
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

struct Node* findMinNode(struct Node* node) {
    struct Node* current = node;
    while (current && current->left != NULL) {
        current = current->left;
    }
    return current;
}

struct Node* deleteNode(struct Node* root, int key) {
    if (root == NULL) {
        printf("Element not found in the BST.\n");
        return root;
    }
    if (key < root->key) {
        root->left = deleteNode(root->left, key);
    } else if (key > root->key) {
        root->right = deleteNode(root->right, key);
    } else {
        // Node with only one child or no child
        if (root->left == NULL) {
            struct Node* temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            struct Node* temp = root->left;
            free(root);
            return temp;
        }
        // Node with two children
        struct Node* temp = findMinNode(root->right);
        root->key = temp->key;
        root->right = deleteNode(root->right, temp->key);
    }
    return root;
}

void printTree(struct Node *node, int space) {
    if (node == NULL)
        return;
    space += 10;
    printTree(node->right, space);
    printf("\n");
    for (int i = 10; i < space; i++)
        printf(" ");
    printf("%d\n", node->key);
    printTree(node->left, space);
}

void menu() {
    struct Node* root = NULL;
    int option, element, result;
    int initial_elements[] = {10, 5, 40, 1, 7, 21, 50};
    int n = sizeof(initial_elements) / sizeof(initial_elements[0]);
    for (int i = 0; i < n; i++) {
        root = insert(root, initial_elements[i]);
    }
    while (1) {
        printf("\nMAIN MENU\n");
        printf("1. Insert\n");
        printf("2. Largest\n");
        printf("3. Smallest\n");
        printf("4. Height\n");
        printf("5. Count leaf nodes\n");
        printf("6. Delete\n");
        printf("7. Exit\n");
        printf("Enter option: ");
        if (scanf("%d", &option) != 1) {
            clear_input_buffer();
            continue;
        }
        switch (option) {
            case 1:
                printf("\nEnter element to insert in BST: ");
                if (scanf("%d", &element) == 1) {
                    root = insert(root, element);
                } else {
                    clear_input_buffer();
                }
                printTree(root, 0);
                break;
            case 2:
                result = findLargest(root);
                printf("Largest element in BST=%d\n", result);
                break;
            case 3:
                result = findSmallest(root);
                printf("Smallest element in BST=%d\n", result);
                break;
            case 4:
                result = getHeight(root);
                printf("Height of the tree (max edges from root): %d\n", result);
                break;
            case 5:
                result = countLeafNodes(root);
                printf("Number of leaf nodes in BST: %d\n", result);
                break;
            case 6:
                printf("\nEnter element to delete from BST: ");
                if (scanf("%d", &element) == 1) {
                    root = deleteNode(root, element);
                } else {
                    clear_input_buffer();
                }
                printTree(root, 0);
                break;
            case 7:
                return;
            default:
                printf("Invalid option.\n");
                break;
        }
    }
}

int main() {
    menu();
    return 0;
}