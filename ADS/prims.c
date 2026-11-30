  1
  2 #include <stdio.h>
  3
  4 #define MAX 20
  5 #define INF 9999
  6
  7 int main()
  8 {
  9     int cost[MAX][MAX];
 10     int visited[MAX] = {0};
 11     int n, i, j;
 12     int edges = 0, min, a, b;
 13     int totalCost = 0;
 14
 15     printf("Enter the number of vertices: ");
 16     scanf("%d", &n);
 17
 18     printf("Enter the cost adjacency matrix:\n");
 19
 20     for(i = 0; i < n; i++)
 21     {
 22         for(j = 0; j < n; j++)
 23         {
 24             scanf("%d", &cost[i][j]);
 25
 26             if(cost[i][j] == 0)
 27                 cost[i][j] = INF;
 28         }
 29     }
 30
 31     visited[0] = 1;
 32
 33     printf("\nEdges in Minimum Spanning Tree:\n");
 34
 35     while(edges < n - 1)
 36     {
 37         min = INF;
 38
 39         for(i = 0; i < n; i++)
 40         {
 41             if(visited[i])
 42             {
 43                 for(j = 0; j < n; j++)
 44                 {
 45                     if(!visited[j] && cost[i][j] < min)
 46                     {
 47                         min = cost[i][j];
 48                         a = i;
 49                         b = j;
 50                     }
 51                 }
 52             }
 53         }
 54
 55         if(min == INF)
 56         {
 57             printf("Graph is not connected!\n");
 58             return 0;
 59         }
 60
 61         printf("%d - %d : %d\n", a, b, min);
 62
 63         totalCost += min;
 64         visited[b] = 1;
 65         edges++;
 66     }
 67
 68     printf("\nTotal cost of MST = %d\n", totalCost);
 69
 70     return 0;
 71 }
 72
