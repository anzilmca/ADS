#include<stdio.h>
#define INF 999
int main(){
 int n,i,j,adj[10][10],tot=0,no_edge=0;
 int visited[10] = {0,0,0,0,0,0,0,0,0,0};
 
 printf("Enter number of vertices: ");
 scanf("%d",&n);
 
 printf("Enter the adjacancy n=matrix\n");
 for(i=1;i<=n;i++){
  for(j=1;j<=n;j++){
   scanf("%d",&adj[i][j]);
   if(adj[i][j]==0)
     adj[i][j] = INF;
  }
 }
 visited[1] = 1;
 printf("The edge of spanning tree are\n");
 
 while(no_edge<n-1){
  int min = INF;
  int a =0,b=0;
  for(i=1;i<=n;i++){
   if(visited[i] ==1){
    for(j=1;j<=n;j++){
     if((adj[i][j] != INF) && (visited[j] == 0)){
      if(adj[i][j]<min){
       min = adj[i][j];
       a=i;
       b=j;
      }
     }
    }
   }
  }
  printf("Edge %d -> %d cost = %d\n",a,b,min);
  no_edge++;
  visited[b]=1;
  tot=tot+min;
 }
 printf("Total cost = %d\n",tot);
 return 0;
}

