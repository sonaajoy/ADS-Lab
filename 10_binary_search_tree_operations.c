#include <stdio.h>
#include <stdlib.h>
typedef struct node
{
    int data;
    struct node *left, *right;
} node;

node* create(int value)
{
    node *newnode = (node *)malloc(sizeof(node));
    if(newnode == NULL)
    {
         printf("Memory allocation failed!!");
         exit(1);
    }
    newnode->data = value;
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
}

node* insert(node *root, int value)
{
    if(root == NULL)
         return create(value);
    if(root->data > value)
         root->left = insert(root->left, value);
    else if(root->data < value)
         root->right = insert(root->right, value);
    else
         printf("Duplicate values not allowed!!");
    return root;
}

node* delete(node *root, int key)
{
    if(root == NULL)
         return NULL;
    if(root->data > key)
         root->left = delete(root->left, key);
    else if(root->data < key)
         root->right = delete(root->right, key);
    else
    {
         if(root->left == NULL)
         {
              node *temp = root->right;
              free(root);
              return temp;
         }
         else if(root->right == NULL)
         {
              node *temp = root->left;
              free(root);
              return temp;
         }
         else
         {
                node *temp = root->right;
                while(temp->left != NULL)
                     temp = temp->left;
                root->data = temp->data;
                root->right = delete(root->right, temp->data);
         }
    }
    return root;
}

int search(node *root, int value)
{
     if(root == NULL)
          return 0;
     if(root->data == value)
          return 1;
     if(root->data > value)
          return search(root->left, value);
     return search(root->right, value);
}

void inorder(node *root)
{
    if(root != NULL)
    {
         inorder(root->left);
         printf("%d ", root->data);
         inorder(root->right);
    }
}

void preorder(node *root)
{
    if(root != NULL)
    {
         printf("%d ", root->data);
         preorder(root->left);
         preorder(root->right);
    }
}

void postorder(node *root)
{
    if(root != NULL)
    {
         postorder(root->left);
         postorder(root->right);
         printf("%d ", root->data);
    }
}

void freetree(node *root)
{
    if(root != NULL)
    {
         freetree(root->left);
         freetree(root->right);
         free(root);
    }
}

int main()
{
     node *root = NULL;
     int value, choice;

    while(1)
    {
        printf("\nBINARY SEARCH TREE\n");
        printf("1. Insert\n2. Delete\n3. Search\n4. Inorder\n5. Preorder\n6. Postorder\n7. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
             case 1:
                  printf("Enter value to insert: ");
                  scanf("%d", &value);
                  root = insert(root, value);
                  break;
             case 2:
                  printf("Enter value to delete: ");
                  scanf("%d", &value);
                  root = delete(root, value);
                  break;
             case 3:
                  printf("Enter value to search: ");
                  scanf("%d", &value);
                  if(search(root, value))
                       printf("Value found\n");
                  else
                       printf("Value not found\n");
                  break;
             case 4:
                  printf("Inorder: ");
                  inorder(root);
                  printf("\n");
                  break;
             case 5:
                  printf("Preorder: ");
                  preorder(root);
                  printf("\n");
                  break;
             case 6:
                  printf("Postorder: ");
                  postorder(root);
                  printf("\n");
                    break;
                case 7:
                    freetree(root);
                    printf("Program terminated!!\n");
                    exit(0);
                default:
                    printf("Invalid choice\n");
         }
    }
    return 0;
}
