#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} node;

node *front = NULL, *rear = NULL;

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

void insert()
{
    node *newnode = createnode();
    if(newnode == NULL)
         return;

    if(front == NULL)
         front = rear = newnode;
    else
    {
         rear->next = newnode;
         rear = newnode;
    }
}

void delete()
{
    node *temp;
    if(front == NULL)
         printf("Queue Underflow");
    else
    {
         temp = front;
         printf("Deleted element: %d", front->data);
         front = front->next;
         if(front == NULL)
              rear = NULL;
         free(temp);
    }
}

void display()
{
    node *temp;
    if(front == NULL)
         printf("Queue is empty");
    else
    {
         temp = front;
         while(temp != NULL)
         {
              printf("%d ", temp->data);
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
        printf("\nQUEUE USING LINKED LIST");
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

         switch(choice)
         {
             case 1: insert(); break;
             case 2: delete(); break;
             case 3: display(); break;
             case 4: return;
             default: printf("Invalid choice");
         }
         getch();
    }
}
