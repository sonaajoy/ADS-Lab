#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
} node;

node *head = NULL;

node *createnode()
{
    node *newnode = (node*)malloc(sizeof(node));
    if(newnode == NULL)
    {
         printf("Memory allocation failed");
         return NULL;
    }
    printf("Enter data: ");
    scanf("%d", &newnode->data);
    newnode->prev = NULL;
    newnode->next = NULL;
    return newnode;
}

void insertbeg()
{
    node *newnode = createnode();
    if(newnode == NULL)
         return;
    if(head == NULL)
         head = newnode;
    else
    {
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }
}

void insertend()
{
    node *newnode = createnode(), *temp;
    if(newnode == NULL)
         return;
    if(head == NULL)
         head = newnode;
    else
    {
         temp = head;
         while(temp->next != NULL)
              temp = temp->next;
         temp->next = newnode;
         newnode->prev = temp;
    }
}

void insertpos()
{
    node *newnode, *temp;
    int pos, i, count = 0;
    temp = head;
    while(temp != NULL)
    {
         count++;
         temp = temp->next;
    }
    printf("Enter position: ");
    scanf("%d", &pos);
    if(pos < 1 || pos > count + 1)
    {
         printf("Invalid position");
         return;
    }
    newnode = createnode();
    if(newnode == NULL)
         return;
    if(pos == 1)
    {
         if(head == NULL)
               head = newnode;
         else
         {
               newnode->next = head;
               head->prev = newnode;
               head = newnode;
         }
    }
    else
    {
           temp = head;
           for(i = 1; i < pos - 1; i++)
                temp = temp->next;
           newnode->next = temp->next;
           newnode->prev = temp;
           if(temp->next != NULL)
                temp->next->prev = newnode;
           temp->next = newnode;
    }
}

void deletebeg()
{
    node *temp;
    if(head == NULL)
         printf("List is empty");
    else
    {
         temp = head;
         printf("Deleted element: %d", temp->data);
         head = head->next;
         if(head != NULL)
              head->prev = NULL;
         free(temp);
    }
}

void deleteend()
{
    node *temp;
    if(head == NULL)
         printf("List is empty");
    else if(head->next == NULL)
    {
         printf("Deleted element: %d", head->data);
         free(head);
         head = NULL;
    }
    else
    {
         temp = head;
         while(temp->next != NULL)
              temp = temp->next;
         printf("Deleted element: %d", temp->data);
         temp->prev->next = NULL;
         free(temp);
    }
}

void displayforward()
{
    node *temp;
    if(head == NULL)
         printf("List is empty");
    else
    {
         temp = head;
         printf("List: ");
         while(temp != NULL)
         {
              printf("%d ", temp->data);
              temp = temp->next;
         }
    }
}

void displaybackward()
{
    node *temp;
    if(head == NULL)
         printf("List is empty");
    else
    {
         temp = head;
         while(temp->next != NULL)
              temp = temp->next;
         printf("List in reverse: ");
         while(temp != NULL)
         {
              printf("%d ", temp->data);
              temp = temp->prev;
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
         printf("\nDOUBLY LINKED LIST");
         printf("\n1. Insert at Beginning\n2. Insert at End");
         printf("\n3. Insert at Position");
         printf("\n4. Delete at Beginning\n5. Delete at End");
         printf("\n6. Display Forward\n7. Display Backward\n8. Exit");
         printf("\nEnter choice: ");
         scanf("%d", &choice);
         switch(choice)
         {
              case 1: insertbeg(); break;
              case 2: insertend(); break;
              case 3: insertpos(); break;
              case 4: deletebeg(); break;
              case 5: deleteend(); break;
            case 6: displayforward(); break;
            case 7: displaybackward(); break;
            case 8: return;
            default: printf("Invalid choice");
        }
        getch();
    }
}
