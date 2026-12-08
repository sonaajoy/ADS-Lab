#include <stdio.h>

#define INF 999

int n, cost[10][10], dist[10], visited[10];

void dijkstra(int src)
{
    int i, count, min, u;

    for(i = 0; i < n; i++)
    {
         dist[i] = cost[src][i];
         visited[i] = 0;
    }

    dist[src] = 0;
    visited[src] = 1;

    for(count = 1; count < n; count++)
    {
         min = INF;
         u = -1;
          for(i = 0; i < n; i++)
          {
               if(!visited[i] && dist[i] < min)
               {
                    min = dist[i];
                    u = i;
               }
          }

          if(u == -1)
               break;

          visited[u] = 1;

          for(i = 0; i < n; i++)
          {
               if(!visited[i] && cost[u][i] != INF &&
               dist[u] + cost[u][i] < dist[i])
               {
                    dist[i] = dist[u] + cost[u][i];
               }
          }
     }
}

void display(int src)
{
    int i;

     printf("\nShortest distances from vertex %d:\n", src);

     for(i = 0; i < n; i++)
     {
          if(dist[i] == INF)
               printf("%d -> %d : Unreachable\n", src, i);
          else
               printf("%d -> %d : %d\n", src, i, dist[i]);
     }
}

int main()
{
     int e, i, j, u, v, w, src;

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

    for(i = 0; i < n; i++)
    {
         for(j = 0; j < n; j++)
         {
              if(i == j)
                    cost[i][j] = 0;
              else
                    cost[i][j] = INF;
         }
    }

    printf("Enter edges (u v weight):\n");

    for(i = 0; i < e; i++)
    {
         scanf("%d %d %d", &u, &v, &w);

         if(u < 0 || u >= n || v < 0 || v >= n || u == v || w <= 0 || w >= INF)
         {
              printf("Invalid edge");
              return 0;
         }

         cost[u][v] = w;
         cost[v][u] = w;
    }

    printf("Enter source vertex: ");
    scanf("%d", &src);

    if(src < 0 || src >= n)
    {
         printf("Invalid source vertex");
         return 0;
    }

    dijkstra(src);
    display(src);

    return 0;
}
