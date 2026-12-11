// #include<stdio.h>
// #include<stdlib.h>
// struct node {
//     int data;
//     struct node* left;
//     struct node* right;
// };
// typedef struct node node;
// node *create() {
//     int x;
//     node*newnode;
//     newnode = malloc(sizeof(node));
//     scanf("%d", &x);
//     if (x == -1) {
//         return NULL;
//     }
// newnode->data = x;
// printf("Enter the left child of %d: \n", x);
// newnode->left = create();
// printf("Enter the child of right node of %d\n : ", x);
// newnode-> right = create();
// return newnode;
// }

// void inorder(node*root) {
//     if (root == NULL)
//         return;
//     inorder(root->left);
//     printf("%d\n",root->data);
//     inorder(root->right);
// }
// void preorder(node*root) {
//     if (root == NULL)
//         return;
//     printf("%d\n",root->data);
//     preorder(root->left);
//     preorder(root->right);
// }
// void postorder(node*root) {
//     if(root == NULL)
//     return;
//     postorder(root->left);
//     postorder(root->right);
//     printf("%d\n",root->data);
// }
// int main() {
    
//     node*root=  create();
//     printf("enter the element for the root node: \n");
//     printf("****Inorder Traversal****\n");
//     inorder(root);
//     printf("****Preorder Traversal****\n");
//     preorder(root);
//     printf("****Postorder Traversal****\n");
//     postorder(root);
//     return 0;
// }





#include<stdio.h>
#include<stdlib.h>

struct node 

{
    int data ;
    struct node*left;
    struct node*right;
};

typedef struct node node;
node *create ()
{
    int x;
    node*newnode;
    newnode = malloc(sizeof(node));
    scanf("%d",&x);
    if(x == -1)
    {
        return NULL;
    }
    newnode->data = x;
    printf("Enter the left child of %d:\n",x);
    newnode->left = create();
    printf("Enter the right child of %d:\n",x);
    newnode->right = create();
    return newnode;
}

void preorder(node*root)
{
    if(root == NULL)
    {
        return;
    }
    printf("%d\n",root->data);
    preorder(root->left);
    preorder(root->right);
}
void inorder(node*root)
{
    if(root == NULL)
    {
        return;
    }
    inorder(root->left);
    printf("%d\n",root->data);
    inorder(root->right);
}

void postorder(node*root)
{
    if(root == NULL)
    {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d\n",root->data);
}

int main() {
    node*root = create();
    printf("Enter the root node value:\n");
    printf("****Inorder Traversal****\n");
    inorder(root);
    printf("****Preorder Traversal****\n");
    preorder(root); 
    printf("****Postorder Traversal****\n");
    postorder(root);
    return 0;
}