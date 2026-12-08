#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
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
    newnode->next = NULL;
    return newnode;
}

void insertbeg()
{
    node *newnode = createnode(), *temp;
    if(newnode == NULL)
         return;

    if(head == NULL)
    {
         head = newnode;
         newnode->next = head;
    }
    else
    {
         temp = head;
         while(temp->next != head)
             temp = temp->next;
         newnode->next = head;
         temp->next = newnode;
         head = newnode;
    }
}

void insertend()
{
    node *newnode = createnode(), *temp;
    if(newnode == NULL)
         return;

    if(head == NULL)
    {
         head = newnode;
         newnode->next = head;
    }
    else
    {
         temp = head;
         while(temp->next != head)
             temp = temp->next;
         temp->next = newnode;
         newnode->next = head;
    }
}

void deletebeg()
{
    node *temp, *last;
    if(head == NULL)
         printf("List is empty");
    else if(head->next == head)
    {
         free(head);
         head = NULL;
    }
    else
    {
         temp = head;
         last = head;
         while(last->next != head)
              last = last->next;
         head = head->next;
         last->next = head;
         free(temp);
    }
}

void deleteend()
{
    node *temp, *prev;
    if(head == NULL)
         printf("List is empty");
    else if(head->next == head)
    {
         free(head);
         head = NULL;
    }
    else
    {
           temp = head;
           while(temp->next != head)
           {
                prev = temp;
                temp = temp->next;
           }
           prev->next = head;
           free(temp);
    }
}

void search()
{
    node *temp;
    int value, flag = 0, pos = 1;

    if(head == NULL)
    {
         printf("List is empty");
         return;
    }

    printf("Enter element to search: ");
    scanf("%d", &value);
    temp = head;

    while(temp->next != head)
    {
        if(temp->data == value)
        {
             printf("Element found at position %d", pos);
             flag = 1;
             break;
        }
        temp = temp->next;
        pos++;
    }

    if(flag == 0 && temp->data == value)
    {
          printf("Element found at position %d", pos);
          flag = 1;
    }

    if(flag == 0)
          printf("Element not found");
}

void display()
{
    node *temp;
    if(head == NULL)
         printf("List is empty");
    else
    {
           temp = head;
           printf("Circular Linked List: ");
           while(temp->next != head)
           {
                printf("%d ", temp->data);
                temp = temp->next;
           }
           printf("%d", temp->data);
    }
}

void main()
{
    int choice;
    clrscr();

    while(1)
    {
        clrscr();
        printf("\nCIRCULAR LINKED LIST");
        printf("\n1. Insert at Beginning\n2. Insert at End");
        printf("\n3. Delete at Beginning\n4. Delete at End");
        printf("\n5. Search\n6. Display\n7. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

           switch(choice)
           {
               case 1: insertbeg(); break;
               case 2: insertend(); break;
               case 3: deletebeg(); break;
               case 4: deleteend(); break;
               case 5: search(); break;
               case 6: display(); break;
               case 7: return;
               default: printf("Invalid choice");
           }
           getch();
    }
}
