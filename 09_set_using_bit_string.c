#include <stdio.h>
#include <conio.h>

int a[50], b[50], c[50], n;

void input()
{
    int i;
    printf("Enter number of elements in universal set: ");
    scanf("%d", &n);

    if(n < 1 || n > 50)
    {
         printf("Invalid size");
         return;
     }

     printf("Enter bit string for set A:\n");
     for(i = 0; i < n; i++)
          scanf("%d", &a[i]);

     printf("Enter bit string for set B:\n");
     for(i = 0; i < n; i++)
          scanf("%d", &b[i]);
}

void display()
{
    int i;
    printf("Result bit string: ");
    for(i = 0; i < n; i++)
          printf("%d", c[i]);
}

void unionset()
{
    int i;
    for(i = 0; i < n; i++)
          c[i] = a[i] || b[i];
    display();
}

void intersection()
{
    int i;
    for(i = 0; i < n; i++)
          c[i] = a[i] && b[i];
    display();
}

void differenceAB()
{
    int i;
    for(i = 0; i < n; i++)
          c[i] = a[i] && !b[i];
    display();
}

void differenceBA()
{
    int i;
    for(i = 0; i < n; i++)
          c[i] = b[i] && !a[i];
    display();
}

void main()
{
    int choice;
    clrscr();
    input();

    if(n < 1 || n > 50)
    {
         getch();
         return;
    }

    while(1)
    {
        clrscr();
        printf("\nSET USING BIT STRING");
        printf("\n1. Union\n2. Intersection");
        printf("\n3. Difference A-B\n4. Difference B-A\n5. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

         switch(choice)
         {
             case 1: unionset(); break;
             case 2: intersection(); break;
             case 3: differenceAB(); break;
             case 4: differenceBA(); break;
             case 5: return;
             default: printf("Invalid choice");
         }
         getch();
    }
}
