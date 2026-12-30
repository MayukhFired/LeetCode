#define HASH_SIZE 2003

typedef struct Node {
    char* key;
    int count;
    struct Node* next;
} Node;

unsigned int hash(const char* str) {
    unsigned long hash = 5381;
    int c;
    while((c = *str++)) {
        hash = ((hash << 5) + hash) + c;
    }
    return hash % HASH_SIZE;
}

void increase(Node** table , const char* key) {
    unsigned int idx = hash(key);
    Node* curr = table[idx];
    while(curr != NULL) {
        if(strcmp(curr->key , key) == 0) {
            curr->count++;
            return;
        }
        curr = curr->next;
    } 

    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->key = (char*)key;
    newNode->count = 1;
    newNode->next = table[idx];
    table[idx] = newNode;
}

int getCount(Node** table , const char* key) {
    unsigned int idx = hash(key);
    Node* curr = table[idx];
    while(curr != NULL) {
        if(strcmp(curr->key , key) == 0) {
            return curr->count;
        }
        curr = curr->next;
    }
    return 0;
}

void freeTable(Node** table) {
    for(int i = 0; i < HASH_SIZE; i++) {
        Node* curr = table[i];
        while(curr != NULL) {
            Node* temp = curr;
            curr = curr->next;
            free(temp);
        }
    }
}

char* kthDistinct(char** arr, int arrSize, int k) {
    Node* table[HASH_SIZE] = {NULL};
    for(int i = 0; i < arrSize; i++) {
        increase(table , arr[i]);
    }

    char* res = "";
    for(int i = 0; i < arrSize; i++) {
        if(getCount(table , arr[i]) == 1) {
            k--;
            if(k == 0) {
                res = arr[i];
                break;
            }
        }
    }
    freeTable(table);
    return res;
}