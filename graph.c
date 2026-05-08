#include "logistics.h"

// Graf Bağlantısı Ekleme
void addEdge(City cities[], int src, int dest) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->cityID = dest;
    newNode->next = cities[src].neighbors;
    cities[src].neighbors = newNode;
    printf("Baglanti kuruldu: %s -> %s (Node Adresi: %p)\n", cities[src].name, cities[dest].name, (void*)newNode);
}

// DFS Gezinme
void DFS(City cities[], int startNode, int visited[]) {
    visited[startNode] = 1;
    printf("Ziyaret Edilen: %s (Adres: %p)\n", cities[startNode].name, (void*)&cities[startNode]);

    Node* temp = cities[startNode].neighbors;
    while (temp != NULL) {
        if (!visited[temp->cityID]) {
            DFS(cities, temp->cityID, visited);
        }
        temp = temp->next;
    }
}