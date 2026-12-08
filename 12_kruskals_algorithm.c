#include <stdio.h>

struct Edge
{
     int u, v, w;
};

struct Edge edge[50];
int parent[10];
int n, e;

// Find function
int find(int i)
{
      while (parent[i] != i)
      {
          i = parent[i];
      }

     return i;
}

// Union function
void unionSet(int a, int b)
{
     parent[a] = b;
}
// Sort edges by weight
void sort()
{
     int i, j;
     struct Edge temp;

    for (i = 0; i < e - 1; i++)
    {
         for (j = 0; j < e - i - 1; j++)
         {
              if (edge[j].w > edge[j + 1].w)
              {
                    temp = edge[j];
                    edge[j] = edge[j + 1];
                    edge[j + 1] = temp;
              }
         }
    }
}

// Kruskal's algorithm
void kruskal()
{
     int i, x, y;
     int count = 0;
     int mincost = 0;

    // Initialize parent array
    for (i = 0; i < n; i++)
    {
          parent[i] = i;
    }

    // Sort edges
    sort();

    printf("\nSelected edges:\n");

    for (i = 0; i < e; i++)
    {
         x = find(edge[i].u);
         y = find(edge[i].v);

         if (x != y)
         {
              printf("%d -- %d : %d\n",
                   edge[i].u, edge[i].v, edge[i].w);

             mincost += edge[i].w;

             unionSet(x, y);

             count++;

             if (count == n - 1)
                  break;
         }
    }

    if (count != n - 1)
    {
         printf("Spanning tree not possible\n");
         return;
    }

    printf("\nMinimum cost = %d\n", mincost);
}

// Main function
int main()
{
     int i;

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
         scanf("%d %d %d",
              &edge[i].u, &edge[i].v, &edge[i].w);

        if (edge[i].u < 0 || edge[i].u >= n ||
             edge[i].v < 0 || edge[i].v >= n ||
             edge[i].u == edge[i].v ||
             edge[i].w <= 0)
        {
             printf("Invalid edge");
             return 0;
        }
    }

    kruskal();

    return 0;
}
