#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left, *right;
    int ltag, rtag;
};

struct Node *prev = NULL;

struct Node* createNode(int data)
{
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    newNode->ltag = 0;
    newNode->rtag = 0;

    return newNode;
}

void createThread(struct Node *root)
{
    if (root == NULL)
        return;

    createThread(root->left);

    if (root->left == NULL)
    {
        root->left = prev;
        root->ltag = 1;
    }

    if (prev != NULL && prev->right == NULL)
    {
        prev->right = root;
        prev->rtag = 1;
    }

    prev = root;
    createThread(root->right);
}

struct Node* leftMost(struct Node *root)
{
    if (root == NULL)
        return NULL;

    while (root->ltag == 0 && root->left != NULL)
        root = root->left;

    return root;
}

struct Node* inorderSuccessor(struct Node *ptr)
{
    if (ptr->rtag == 1)
        return ptr->right;

    return leftMost(ptr->right);
}

void inorder(struct Node *root)
{
    struct Node *ptr = leftMost(root);

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = inorderSuccessor(ptr);
    }
}

void displayThreads(struct Node *root)
{
    struct Node *ptr = leftMost(root);

    printf("\\nThread Links:\\n");

    while (ptr != NULL)
    {
        if (ptr->ltag == 1)
        {
            if (ptr->left != NULL)
                printf("%d -> Left Thread -> %d\\n", ptr->data, ptr->left->data);
            else
                printf("%d -> Left Thread -> NULL\\n", ptr->data);
        }

        if (ptr->rtag == 1)
        {
            if (ptr->right != NULL)
                printf("%d -> Right Thread -> %d\\n", ptr->data, ptr->right->data);
            else
                printf("%d -> Right Thread -> NULL\\n", ptr->data);
        }

        ptr = inorderSuccessor(ptr);
    }
}

int main()
{
    struct Node *root;

    root = createNode(40);
    root->left = createNode(20);
    root->right = createNode(50);
    root->left->left = createNode(10);
    root->left->right = createNode(30);
    root->right->right = createNode(60);

    createThread(root);

    if (prev != NULL)
    {
        prev->right = NULL;
        prev->rtag = 1;
    }

    printf("Inorder Traversal:\\n");
    inorder(root);

    displayThreads(root);

    printf("\\n\\nInorder Successors:\\n");

    struct Node *ptr = leftMost(root);

    while (ptr != NULL)
    {
        struct Node *next = inorderSuccessor(ptr);

        if (next != NULL)
            printf("%d -> %d\\n", ptr->data, next->data);
        else
            printf("%d -> NULL\\n", ptr->data);

        ptr = next;
    }

    return 0;
}
