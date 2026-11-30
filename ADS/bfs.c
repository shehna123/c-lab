 1 #include<stdio.h>
  2 int main(){
  3     int n,graph[10][10],visited[10]={0};
  4     int queue[10],front=0,rear=-1;
  5     printf("enter number of nodes : ");
  6     scanf("%d",&n);
  7     printf("enter adjacency matrix : \n");
  8     for(int i=0;i<n;i++){
  9         for(int j=0;j<n;j++)
 10             scanf("%d",&graph[i][j]);
 11     }
 12     int start;
 13     printf("enter starting node : ");
 14     scanf("%d",&start);
 15     visited[start]=1;
 16     queue[++rear]=start;
 17     printf("BFS order : ");
 18     while(front <= rear){
 19         int node=queue[front++];
 20         printf("%d",node);
 21         for(int i=0;i<n;i++){
 22             if(graph[node][i]==1 && visited[i]==0){
 23                 visited[i]=1;
 24                 queue[++rear]=i;
 25             }
 26
 27         }
 28     }
 29     return 0;
 30 }
~
