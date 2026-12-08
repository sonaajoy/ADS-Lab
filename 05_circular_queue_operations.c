#include <stdio.h>
#include <conio.h>
#define SIZE 5

int q[SIZE], front = -1, rear = -1;

void insert()
{
    int value;
    if((rear + 1) % SIZE == front)
         printf("Queue Overflow");
    else
    {
         printf("Enter value: ");
         scanf("%d", &value);
         if(front == -1)
              front = rear = 0;
         else
              rear = (rear + 1) % SIZE;
         q[rear] = value;
    }
}

void delete()
{
    if(front == -1)
         printf("Queue Underflow");
    else
    {
         printf("Deleted element: %d", q[front]);
         if(front == rear)
              front = rear = -1;
         else
              front = (front + 1) % SIZE;
    }
}

void display()
{
    int i;
    if(front == -1)
          printf("Queue is empty");
    else
    {
          printf("Queue elements: ");
          i = front;
          while(i != rear)
          {
               printf("%d ", q[i]);
               i = (i + 1) % SIZE;
          }
          printf("%d", q[rear]);
    }
}

void main()
{
    int choice;
    clrscr();
    while(1)
    {
         clrscr();
         printf("\nCIRCULAR QUEUE USING ARRAY");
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
