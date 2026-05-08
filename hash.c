#include "logistics.h"

// Tip B: Folding (Katlama) Yöntemi
int hashTipB(int id) {
    int sum = 0;
    int temp = id;
    while (temp > 0) {
        sum += temp % 100; // Son iki basamağı al ve topla
        temp /= 100;
    }
    return sum % TABLE_SIZE;
}

// Açık Adresleme (Linear Probing) ile Ekleme
void insertPackage(Package hashTable[], Package p) {
    int index = hashTipB(p.id);
    int originalIndex = index;
    
    // Çakışma (Collision) varsa boş yer bulana kadar ilerle
    while (hashTable[index].id != -1) {
        index = (index + 1) % TABLE_SIZE;
        if (index == originalIndex) {
            printf("Tablo dolu!\n");
            return;
        }
    }
    hashTable[index] = p;
    printf("Paket %d, Indis %d konumuna yerlestirildi. (Adres: %p)\n", p.id, index, (void*)&hashTable[index]);
}