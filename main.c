#include "logistics.h"

int main() {
    Package hashTable[TABLE_SIZE];
    for(int i=0; i<TABLE_SIZE; i++) hashTable[i].id = -1; // Tabloyu sifirla

    City cities[MAX_CITIES];
    // Örnek Şehirler
    strcpy(cities[0].name, "Istanbul"); cities[0].neighbors = NULL;
    strcpy(cities[1].name, "Ankara");   cities[1].neighbors = NULL;
    strcpy(cities[2].name, "Izmir");    cities[2].neighbors = NULL;

    // Örnek Bağlantılar (Graf)
    addEdge(cities, 0, 1);
    addEdge(cities, 1, 2);

    // Örnek Paketler (Hash)
    Package p1 = {512, "Elektronik", 1};
    insertPackage(hashTable, p1);

    printf("\n--- DFS Rota Gezintisi ---\n");
    int visited[MAX_CITIES] = {0};
    DFS(cities, 0, visited);

    return 0;
}