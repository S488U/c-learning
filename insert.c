#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct Node* insertNode(struct Node* root, int value) {
    if (root == NULL) return createNode(value);
    if (value < root->data) root->left = insertNode(root->left, value);
    if (value > root->data) root->right = insertNode(root->right, value);

    return root;
}

struct Node* search(struct Node* root, int key) {
    if (root == NULL || root->data == key) return root;
    if (key < root->data) return search(root->left, key);

    return search(root->left, key);
}

void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%i ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct Node* root = NULL;
    int value, choice;

    while (1) {
        printf("\n---Binary Tree---\n");
        printf("1. Insert\n");
        printf("2. DIsplay(inorder)\n");
        printf("3. Search\n");
        printf("3. Exit\n\n");
        printf("Enter your choice: ");
        scanf("%i", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%i", &value);
                root = insertNode(root, value);
                break;

            case 2:
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n ");
                break;

            case 3:
                printf("Enter value to search: ");
                scanf("%i", &value);
                if (search(root, value) != NULL) {
                    printf("Node Found\n");
                } else {
                    printf("Node not found \n");
                }
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid Choice!");
                break;
        }
    }

    return 0;
}