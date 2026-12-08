#include <stdio.h>
#include <conio.h>

int a[100], n = 0;

void insert()
{
    int pos, value, i;
    printf("Enter position: ");
    scanf("%d", &pos);
    printf("Enter value: ");
    scanf("%d", &value);
    if(pos < 1 || pos > n+1)
         printf("Invalid position");
    else if(n == 100)
         printf("Array is full");
    else
    {
         for(i = n; i >= pos; i--)
              a[i] = a[i-1];
         a[pos-1] = value;
         n++;
    }
}

void delete()
{
    int pos, i;
    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1 || pos > n)
         printf("Invalid position");
    else
    {
         for(i = pos-1; i < n-1; i++)
              a[i] = a[i+1];
         n--;
    }
}

void search()
{
    int value, i, flag = 0;
    printf("Enter element: ");
    scanf("%d", &value);

    for(i = 0; i < n; i++)
    {
          if(a[i] == value)
          {
               printf("Element found at position %d", i+1);
               flag = 1;
               break;
          }
    }
    if(flag == 0)
          printf("Element not found");
}

void display()
{
    int i;
    if(n == 0)
          printf("Array is empty");
    else
    {
         printf("Array elements: ");
         for(i = 0; i < n; i++)
              printf("%d ", a[i]);
    }
}

void main()
{
    int choice, i;
    clrscr();

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n < 0 || n > 100)
    {
         printf("Invalid array size");
         getch();
         return;
    }

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
         scanf("%d", &a[i]);

    while(1)
    {
        clrscr();
        printf("\nARRAY OPERATIONS");
        printf("\n1. Insert\n2. Delete\n3. Search\n4. Display\n5. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

         switch(choice)
         {
             case 1: insert(); break;
             case 2: delete(); break;
             case 3: search(); break;
             case 4: display(); break;
             case 5: return;
             default: printf("Invalid choice");
         }
         getch();
    }
}
