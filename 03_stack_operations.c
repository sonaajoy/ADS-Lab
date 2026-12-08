#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} node;

node *top = NULL;

node *createnode()
{
    node *newnode = (node*)malloc(sizeof(node));
    if(newnode == NULL)
    {
         printf("Memory allocation failed");
         return NULL;
    }
    printf("Enter value: ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;
    return newnode;
}

void push()
{
    node *newnode = createnode();
    if(newnode == NULL)
         return;
    newnode->next = top;
    top = newnode;
}

void pop()
{
    node *temp;
    if(top == NULL)
         printf("Stack Underflow");
    else
    {
         temp = top;
         printf("Deleted element: %d", top->data);
         top = top->next;
         free(temp);
    }
}

void peek()
{
    if(top == NULL)
         printf("Stack is empty");
    else
         printf("Top element: %d", top->data);
}

void display()
{
    node *temp;
    if(top == NULL)
         printf("Stack is empty");
    else
    {
         temp = top;
         while(temp != NULL)
         {
              printf("%d\n", temp->data);
              temp = temp->next;
         }
    }
}

void main()
{
    int choice;
    clrscr();

    while(1)
    {
        clrscr();
        printf("\nSTACK USING LINKED LIST");
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

         switch(choice)
         {
             case 1: push(); break;
             case 2: pop(); break;
             case 3: peek(); break;
             case 4: display(); break;
             case 5: return;
             default: printf("Invalid choice");
         }
         getch();
    }
}
