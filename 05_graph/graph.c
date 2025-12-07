#include <stdio.h>
#include "err.h"
#include "graph.h"
#include "lqueue.h"

struct GraphRecord
{
      int adj[max][max];
      int visited[max];
      int nodes;
};

Graph CreateGraph(int NodesCount)
{
      Graph G;

      G = malloc(sizeof(struct GraphRecord));
      if(G == NULL) Error( "Out of space!!!" );

      G->nodes = NodesCount;

      return G;
}


void DisposeGraph(Graph G)
{
     free(G);
}


/* a function to build adjacency matrix of a graph */
void buildadjm(Graph G)
   {
     int i,j;
     for(i=0;i<G->nodes;i++)
         for(j=0;j<G->nodes;j++)
          {
           printf("enter 1 if there is an edge from %d to %d, otherwise enter 0 \n", i,j);
           scanf("%d",&(G->adj[i][j]));
           }
      }

void printadjm(Graph G)
{
     int i,j;
     for(i=0;i<G->nodes;i++)
     {
         for(j=0;j<G->nodes;j++)
          printf(" %d",G->adj[i][j]);
         putchar('\n');
     }
}

void ClearVisited(Graph G)
{
     int n;
     for(n=0; n<G->nodes; n++)
         G->visited[n] = 0;
}


// 3 stavy - 0 (not found), 1 (opened), 2 (closed)
void dfs(Graph G, int v0){
    if(G == NULL || G->nodes <= 0){
        return;
    }

    ClearVisited(G);

    printf("\nDFS starting from node %d:\n", v0);

    dfs2(G, v0);

    for (int i = 0; i < G->nodes; i++) {
        if (G->visited[i] == 0) {
            printf("\nNew component starting at node: %d\n", i);
            dfs2(G, i);
        }
    }
}

void dfs2(Graph G, int v){
    if(G == NULL || G->nodes <= 0){
        return;
    }

    printf("The node opened: %d\n", v);

    G->visited[v] = 1;

    for (int w = 0; w < G->nodes; w++){
        if (G->adj[v][w] == 1 && G->visited[w] == 0)
            dfs2(G, w);
    }

    G->visited[v] = 2;
}

void dfsst2(Graph G, int v){
    if(G == NULL || G->nodes <= 0){
        return;
    }

    G->visited[v] = 1;

    for(int w = 0; w < G->nodes; w++){
        if(G->adj[v][w] == 1 && G->visited[w] == 0){
            printf("Edge in spanning tree: %d - %d\n", v, w);
            dfsst2(G, w);
        }
    }
}

void dfsst(Graph G, int v0){
    if(G == NULL || G->nodes <= 0){
        return;
    }

    ClearVisited(G);

    printf("\nDFS Spanning Tree starting from node %d:\n", v0);

    dfsst2(G, v0);

    for(int i = 0; i < G->nodes; i++){
        if(G->visited[i] == 0){
            printf("\nNew component spanning tree starting at node: %d\n", i);
            dfsst2(G, i);
        }
    }
}

void bfs(Graph G, int v0){
    if(G == NULL || G->nodes <= 0){
        return;
    }

    ClearVisited(G);
    LQueue Q = CreateQueue();
    Enqueue(v0, Q);
    G->visited[v0] = 1;

    printf("\nBFS starting from node %d:\n", v0);

    while(!IsEmptyQueue(Q)){
        int v = FrontAndDequeue(Q);
        printf("Visited node: %d\n", v);

        for(int w = 0; w < G->nodes; w++){
            if(G->adj[v][w] == 1 && G->visited[w] == 0){
                Enqueue(w, Q);
                G->visited[w] = 1;
            }
        }
    }
    RemoveQueue(&Q);

    for(int i = 0; i < G->nodes; i++){
        if(G->visited[i] == 0){
            printf("\nNew component starting at node: %d\n", i);
            bfs(G, i);
        }
    }
}

void bfsst(Graph G, int v0){
    if(G == NULL || G->nodes <= 0){
        return;
    }

    ClearVisited(G);
    LQueue Q = CreateQueue();
    Enqueue(v0, Q);
    G->visited[v0] = 1;

    printf("\nBFS Spanning Tree starting from node %d:\n", v0);

    while(!IsEmptyQueue(Q)){
        int v = FrontAndDequeue(Q);

        for(int w = 0; w < G->nodes; w++){
            if(G->adj[v][w] == 1 && G->visited[w] == 0){
                printf("Edge in spanning tree: %d - %d\n", v, w);
                Enqueue(w, Q);
                G->visited[w] = 1;
            }
        }
    }
    RemoveQueue(&Q);

    for(int i = 0; i < G->nodes; i++){
        if(G->visited[i] == 0){
            printf("\nNew component spanning tree starting at node: %d\n", i);
            bfsst(G, i);
        }
    }
}
