#ifndef LOGISTICS_H
#define LOGISTICS_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLE_SIZE 10
#define MAX_CITIES 20

// Paket Bilgisi (Hash Tablosu için)
typedef struct {
    int id;
    char content[50];
    int targetCityID;
} Package;

// Graf Komşuluk Listesi Düğümü
typedef struct Node {
    int cityID;
    struct Node* next;
} Node;

// Şehir Yapısı
typedef struct {
    char name[50];
    Node* neighbors;
} City;

// Fonksiyon Prototipleri
int hashTipB(int id);
void insertPackage(Package hashTable[], Package p);
void addEdge(City cities[], int src, int dest);
void DFS(City cities[], int startNode, int visited[]);

#endif