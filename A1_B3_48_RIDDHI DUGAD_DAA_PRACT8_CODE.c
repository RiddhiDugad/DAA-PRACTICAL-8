#include <stdio.h>
#include <stdbool.h>
#define MAX 10  
int V;          
int graph[MAX][MAX];
int color[MAX];  
int ncolor;          
bool isSafe(int v, int c)
{
    for (int i = 0; i < V; i++)
    {
        if (graph[v][i] && color[i] == c)
            return false;
    }
    return true;
}

bool graphColoringUtil(int v)
{
    if (v == V)
        return true;  
    for (int c = 1; c <= ncolor; c++)
    {
        if (isSafe(v, c))
        {
            color[v] = c;
            if (graphColoringUtil(v + 1))
                return true;
            color[v] = 0;
        }
    }
    return false;
}
void graphColoring()
{
    if (!graphColoringUtil(0))
    {
        printf("The solution does not exist\n");
        return;
    }
    printf("\nAssigned colors are:\n");
    for (int i = 0; i < V; i++)
        printf("Vertex %d --> Color %d\n", i + 1, color[i]);
}
int main()
{
    printf("Enter the number of vertices: ");
    scanf("%d", &V);
    printf("Enter the adjacency matrix (%dx%d):\n", V, V);
    for (int i = 0; i < V; i++)
        for (int j = 0; j < V; j++)
            scanf("%d", &graph[i][j]);
    printf("Enter the number of colors available: ");
    scanf("%d", &ncolor);
    for (int i = 0; i < V; i++)
        color[i] = 0;
    graphColoring();
    return 0;
}
