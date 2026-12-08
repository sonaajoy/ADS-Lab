#include <stdio.h>

int adj[10][10], visited[10];
int queue[10];
int front = -1, rear = -1;
int n;

void bfs(int start)
{
    int i, v;

    visited[start] = 1;
    queue[++rear] = start;

    while (front != rear)
    {
        v = queue[++front];

         printf("%d ", v);

         for (i = 0; i < n; i++)
         {
              if (adj[v][i] == 1 && visited[i] == 0)
              {
                   visited[i] = 1;
                   queue[++rear] = i;
              }
         }
    }
}

int main()
{
     int i, u, v, e, start;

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

     printf("Enter edges (u v):\n");

     for (i = 0; i < e; i++)
     {
          scanf("%d %d", &u, &v);

           if (u < 0 || u >= n || v < 0 || v >= n || u == v)
           {
                printf("Invalid edge");
                return 0;
           }

           adj[u][v] = 1;
           adj[v][u] = 1;
     }

     printf("Enter starting vertex: ");
     scanf("%d", &start);

     if (start < 0 || start >= n)
     {
           printf("Invalid starting vertex");
           return 0;
     }

     printf("BFS traversal: ");
     bfs(start);

     return 0;
}
