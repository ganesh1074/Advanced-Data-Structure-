#include <stdio.h>
#include <stdlib.h>

#define MAX_LEVEL 5

typedef struct Node {
    int key;
    struct Node* forward[MAX_LEVEL];
} Node;

Node* createNode(int key, int level) {
    Node* n = (Node*)malloc(sizeof(Node));
    n->key = key;
    for (int i = 0; i < MAX_LEVEL; i++)
        n->forward[i] = NULL;
    return n;
}

int randomLevel() {
    int level = 1;
    while (rand() % 2 && level < MAX_LEVEL)
        level++;
    return level;
}

Node* header;

void insert(int key) {
    Node* update[MAX_LEVEL];
    Node* x = header;

    for (int i = MAX_LEVEL - 1; i >= 0; i--) {
        while (x->forward[i] && x->forward[i]->key < key)
            x = x->forward[i];
        update[i] = x;
    }

    int lvl = randomLevel();
    Node* newNode = createNode(key, lvl);

    for (int i = 0; i < lvl; i++) {
        newNode->forward[i] = update[i]->forward[i];
        update[i]->forward[i] = newNode;
    }
}

int search(int key) {
    Node* x = header;
    for (int i = MAX_LEVEL - 1; i >= 0; i--) {
        while (x->forward[i] && x->forward[i]->key < key)
            x = x->forward[i];
    }
    x = x->forward[0];
    return x && x->key == key;
}

int main() {
    header = createNode(-1, MAX_LEVEL);

    insert(10);
    insert(20);
    insert(30);

    printf(search(20) ? "Found\n" : "Not Found\n");
    printf(search(40) ? "Found\n" : "Not Found\n");

    return 0;
}

