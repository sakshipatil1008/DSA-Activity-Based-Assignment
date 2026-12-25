#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
    int lthread, rthread;
};

struct node* createNode(int value) {
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->left = NULL;
    newnode->right = NULL;
    newnode->lthread = 1;
    newnode->rthread = 1;

    return newnode;
}

void makeThreads(struct node *root, struct node **prev) {
    if (root == NULL)
        return;

    if (root->lthread == 0)
        makeThreads(root->left, prev);

    if (root->lthread == 1)
        root->left = *prev;

    if (*prev != NULL && (*prev)->rthread == 1)
        (*prev)->right = root;

    *prev = root;

    if (root->rthread == 0)
        makeThreads(root->right, prev);
}

struct node* leftmost(struct node *root) {
    while (root != NULL && root->lthread == 0)
        root = root->left;

    return root;
}

void inorder(struct node *root) {
    struct node *temp = leftmost(root);

    while (temp != NULL) {
        printf("%d ", temp->data);

        if (temp->rthread == 1)
            temp = temp->right;
        else
            temp = leftmost(temp->right);
    }
}

int main() {
    struct node *root, *prev = NULL;

    root = createNode(10);
    root->left = createNode(5);
    root->lthread = 0;

    root->right = createNode(15);
    root->rthread = 0;

    root->left->left = createNode(2);
    root->left->lthread = 0;

    root->left->right = createNode(7);
    root->left->rthread = 0;

    makeThreads(root, &prev);

    printf("Inorder Threaded Binary Tree: ");
    inorder(root);

    return 0;
}
