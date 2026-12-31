int findCenter(int** edges, int edgesSize, int* edgesColSize) {
// 1----------------------------------------------------------------------1
    // int numNodes = edgesSize + 1;
    // int* deg = (int*)calloc(numNodes + 1 , sizeof(int));
    // if(!deg) return -1;

    // for(int i = 0; i < edgesSize; i++) {
    //     deg[edges[i][0]]++;
    //     deg[edges[i][1]]++;
    // }

    // int center = -1;
    // for(int node = 1; node <= numNodes; node++) {
    //     if(deg[node] == edgesSize) {
    //         center = node;
    //         break;
    //     }
    // }
    // free(deg);
    // return center;
// 1-------------------------------------------------------------------1    
    int* firstEdge = edges[0];
    int* secondEdge = edges[1];
    return (firstEdge[0] == secondEdge[0] || firstEdge[0] == secondEdge[1]) ? firstEdge[0] : firstEdge[1];
}