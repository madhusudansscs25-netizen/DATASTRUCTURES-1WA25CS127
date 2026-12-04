#include<stdio.h>
#include<stdlib.h>
struct node {
int data;
struct node *left;
struct node *right;
};
struct node* create_node(int value){
struct node *newnode;
newnode = (struct node *)malloc(sizeof(struct node));
newnode->data = value;
newnode->left = NULL;
newnode->right = NULL;
return newnode;
}
struct node* insert(struct node *root , int value){
if (root == NULL) {
    return create_node(value);

}
if (value < root->data){
    root->left = insert(root->left , value);
    }
else if (value > root->data) {
    root->right = insert(root->right, value);
}
return root;
}
struct node * search(struct node*root , int key){
if (root == NULL || root->data == key){
    return root;
};
if (key<root ->data) {
    return search(root->left, key);
}
return search(root->right , key);
}

void inorder(struct node * root) {
if (root != NULL){
    inorder(root->left);
    printf("%d", root->data);
    inorder(root->right);
}
}
void preorder(struct node * root) {
if (root != NULL){

    printf("%d", root->data);
    preorder(root->left);
    preorder(root->right);
}
}
void postorder(struct node * root) {
if (root != NULL){

    printf("%d", root->data);
    postorder(root->left);
    postorder(root->right);
}
}
struct node*findmin(struct node *root) {
if (root == NULL){
    return NULL;
}
while (root->left != NULL){
    root = root->left;
}
return root;
};
struct node*findmax(struct node *root) {
if (root == NULL){
    return NULL;
}
while (root->right != NULL){
    root = root->right;
}
return root;
};
struct node* deletenode(struct node *root, int key){
if (root == NULL){
    return root;
}
if (key <root->data){
    root->left = deletenode(root->left, key);

}
else if (key > root->data) {
root->right = deletenode(root->right, key);
}
else {
        if (root->left == NULL && root->right == NULL) {
            free(root);
            return NULL;
        }
        else if (root->left == NULL) {
            struct node * temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL) {
            struct node * temp = root->left;
            free(root);
            return temp;
        }
        struct node *temp = root->left;
        free(root);
        return temp;

}
return root;
}








void display(struct node*root)
{
    if (root == NULL) {
        printf("tree is empty");
        return;
    }
    printf("BST elements");
    inorder(root);
    printf("\n");
}
int main()
{
    struct node *root = NULL;
    struct node *result;
    int choice, value;
    while(1) {
        printf("bst elements");
        printf("1. creation ");
        printf("2. search ");
        printf("3. inorder ");
         printf("4. preorder ");
          printf("5. postorder ");
           printf("6. display ");
            printf("7. delete node ");

            printf("8. find min ");
             printf("9. find min ");
              printf("10 exit ");
    printf("enter your choice");
    scanf("%d", &choice);
    switch(choice){
case 1:
    printf("enter the value");
    scanf("%d", &value);
    root = insert(root,value);

    break;
case 2:
    printf("enter the value to serach");
    scanf("%d", &value);
    result = search(root, value);
    if (result != NULL) {
        printf("not found");

    }
    else {
        printf("element not found");
    }
    break;
case 3:
    printf("inorder: ");
    inorder(root);
    printf("\n");


    break;
case 4:
    printf("preorder: ");
    preorder(root);
    printf("\n");
    break;

case 5:
    printf("postorder: ");
    postorder(root);
    printf("\n");
    break;
    break;
case 6:
    display(root);

    break;
case 7:
    printf("enter the value to delete");
    scanf("%d", &value);
    root = deletenode(root, value);
    printf("delted successfully");

    break;
case 8:
    result = findmin(root);
    if (result != NULL) {
        printf("minmum value: %d", result->data);

    }
    else {
        printf("tree is emty");
    }
    break;
case 9:
    result = findmax(root);
    if (result != NULL) {
        printf("maximum value: %d", result->data);

    }
    else {
        printf("tree is emty");
    }
    break;
case 10:
    exit(0);
default:
    printf("invalid choice");
    break;

    }

    }
return 0;
}

