#include <stdio.h>

int n, cost[10][10];
int visited[10], stack[10], top = -1;

void dfs(int v)
{
    int i;

    visited[v] = 1;

    for(i = 0; i < n; i++)
    {
         if(cost[v][i] == 1 && !visited[i])
         {
              dfs(i);
         }
    }

    stack[++top] = v;
}

void topological()
{
    int i;

    for(i = 0; i < n; i++)
    {
         if(!visited[i])
         {
                 dfs(i);
          }
     }

     printf("\nTopological sorting:\n");

     while(top != -1)
     {
         printf("%d ", stack[top--]);
     }
}

int main()
{
     int e, u, v, i;

     printf("Enter number of vertices: ");
     scanf("%d", &n);

     if(n < 1 || n > 10)
     {
          printf("Invalid number of vertices");
          return 0;
     }

     printf("Enter number of edges: ");
     scanf("%d", &e);

     if(e < 0 || e > n * (n - 1) / 2)
     {
          printf("Invalid number of edges");
          return 0;
     }

     printf("Enter directed edges (u v):\n");

     for(i = 0; i < e; i++)
     {
          scanf("%d %d", &u, &v);

          if(u < 0 || u >= n || v < 0 || v >= n || u == v)
          {
               printf("Invalid edge");
               return 0;
          }

          cost[u][v] = 1;
     }

     topological();

     return 0;
}
