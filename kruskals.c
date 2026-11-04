#include<stdio.h>
#define INF 999

int main()
{
    int v,i,j,adj[10][10],tot=0,no_edge=0;
    int visited[10]={0};

    printf("Enter the no of vertices : ");
    scanf("%d",&v);

    printf("Enter the adjacency Matrix\n");
    for(i=1;i<=v;i++)
    {
        for(j=1;j<=v;j++)
        {
            scanf("%d",&adj[i][j]);
            if(adj[i][j]==0)
                adj[i][j]=INF;
        }
    }

    printf("Edges Are \n");

    visited[1]=1;

    while(no_edge<v-1)
    {
        int min=INF,a=0,b=0;

        for(i=1;i<=v;i++)
        {
            if(visited[i])
            {
                for(j=1;j<=v;j++)
                {
                    if(!visited[j] && adj[i][j]<min)
                    {
                        min=adj[i][j];
                        a=i;
                        b=j;
                    }
                }
            }
        }

        if(a==0 || b==0)
        {
            printf("Graph is not connected\n");
            return 0;
        }

        printf("%d -> %d cost = %d\n",a,b,min);

        no_edge++;
        visited[b]=1;
        tot=tot+min;

        adj[a][b]=adj[b][a]=INF;
    }

    printf("Total Cost = %d\n",tot);

    return 0;
}

