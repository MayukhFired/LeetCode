/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

typedef struct Edge {
    int to;
    struct Edge* next;
} Edge;

void addEdge(Edge** adj , int u , int v) {
    Edge* newEdge = (Edge*)malloc(sizeof(Edge));
    newEdge->to = v;
    newEdge->next = adj[u];
    adj[u] = newEdge;
}

void freeGraph(Edge** adj , int n) {
    for(int i = 0; i < n; i++) {
        Edge* curr = adj[i];
        while(curr) {
            Edge* temp = curr;
            curr = curr->next;
            free(temp);
        }
    }
    free(adj);
}

int* topoSort(Edge** adj , int* inDegree , int n , int* returnSize) {
    int* q = (int*)malloc(n * sizeof(int));
    int front = 0;
    int rear = 0;

    for(int i = 0; i < n; i++) {
        if(inDegree[i] == 0) {
            q[rear++] = i;
        }
    }

    int* res = (int*)malloc(n * sizeof(int));
    int count = 0;

    while(front < rear) {
        int u = q[front++];
        res[count++] = u;

        for(Edge* e = adj[u]; e != NULL; e = e->next) {
            int v = e->to;
            inDegree[v]--;
            if(inDegree[v] == 0) {
                q[rear++] = v;
            }
        }
    }

    free(q);
    if(count == n) {
        *returnSize = count;
        return res;
    }else{
        free(res);
        *returnSize = 0;
        return NULL;
    }
}

int* sortItems(int n, int m, int* group, int groupSize, int** beforeItems, int beforeItemsSize, int* beforeItemsColSize, int* returnSize) {
    for(int i = 0; i < n; i++) {
        if(group[i] == -1) {
            group[i] = m++;
        }
    }

    Edge** itemGraph = (Edge**)calloc(n , sizeof(Edge*));
    int* itemInDegree = (int*)calloc(n , sizeof(int));
    Edge** groupGraph = (Edge**)calloc(m , sizeof(Edge*));
    int* groupInDegree = (int*)calloc(m , sizeof(int));

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < beforeItemsColSize[i]; j++) {
            int prev = beforeItems[i][j];
            addEdge(itemGraph , prev , i);
            itemInDegree[i]++;

            if(group[i] != group[prev]) {
                int currGroup = group[i];
                int prevGroup = group[prev];
                addEdge(groupGraph , prevGroup , currGroup);
                groupInDegree[currGroup]++;
            }
        }
    }

    int itemOrderSize = 0;
    int groupOrderSize = 0;
    int* itemOrder = topoSort(itemGraph , itemInDegree , n , &itemOrderSize);
    int* groupOrder = topoSort(groupGraph , groupInDegree , m , &groupOrderSize);

    freeGraph(itemGraph , n);
    freeGraph(groupGraph , m);
    free(itemInDegree);
    free(groupInDegree);

    if(!itemOrder || !groupOrder) {
        free(itemOrder);
        free(groupOrder);
        *returnSize = 0;
        return NULL;
    }

    int* groupCounts = (int*)calloc(m , sizeof(int));
    for(int i = 0; i < n; i++) {
        groupCounts[group[itemOrder[i]]]++;
    }

    int** inOrder = (int**)malloc(m * sizeof(int*));
    for(int i = 0; i < m; i++) {
        inOrder[i] = (int*)malloc((groupCounts[i] > 0 ? groupCounts[i] : 1) * sizeof(int));
        groupCounts[i] = 0;
    }

    for(int i = 0; i < n; i++) {
        int item = itemOrder[i];
        int g = group[item];
        inOrder[g][groupCounts[g]++] = item;
    }

    int* res = (int*)malloc(n * sizeof(int));
    int idx = 0;

    for(int i = 0;i < m; i++) {
        int grp = groupOrder[i];
        for(int j = 0;j < groupCounts[grp]; j++) {
            res[idx++] = inOrder[grp][j];
        }
        free(inOrder[grp]);
    }

    free(inOrder);
    free(groupCounts);
    free(itemOrder);
    free(groupOrder);
    *returnSize = n;
    return res;
}