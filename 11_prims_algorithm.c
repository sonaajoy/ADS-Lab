#include <stdio.h>
#include <limits.h>

// Global variables
int n;
int cost[10][10];
int visited[10];
int min, u, v;
int mincost = 0, ne = 0;

void prims(int src)
{
    int i, j;

    visited[src] = 1;

    printf("\nSelected edges:\n");

    while (ne < n - 1)
    {
        min = INT_MAX;

          for (i = 0; i < n; i++)
          {
               if (visited[i])
               {
                    for (j = 0; j < n; j++)
                     {
                          if (!visited[j] && cost[i][j] != 0 && cost[i][j] < min)
                          {
                                min = cost[i][j];
                                u = i;
                                v = j;
                          }
                     }
               }
          }

          if (min == INT_MAX)
          {
               printf("Spanning tree not possible");
               return;
          }

          printf("%d -- %d : %d\n", u, v, min);

          mincost += min;
          visited[v] = 1;
          ne++;
     }

     printf("\nMinimum cost = %d\n", mincost);
}

int main()
{
     int e, w, i, u, v, src;

     printf("Enter number of vertices: ");
     scanf("%d", &n);

     if (n < 1 || n > 10)
     {
          printf("Invalid number of vertices");
          return 0;
     }

     printf("Enter number of edges: ");
     scanf("%d", &e);

     if (e < 0 || e > n * (n - 1) / 2)
     {
           printf("Invalid number of edges");
           return 0;
     }

     printf("Enter edges (u v weight):\n");

     for (i = 0; i < e; i++)
     {
          scanf("%d %d %d", &u, &v, &w);

          if (u < 0 || u >= n || v < 0 || v >= n || u == v || w <= 0)
          {
                printf("Invalid edge");
                return 0;
        }

        cost[u][v] = w;
        cost[v][u] = w;
    }

    printf("Enter starting vertex: ");
    scanf("%d", &src);

    if (src < 0 || src >= n)
    {
          printf("Invalid starting vertex");
          return 0;
    }

    prims(src);

    return 0;
}
