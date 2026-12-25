#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

void insert(int key) {
    int index, i;

    index = key % SIZE;

    for (i = 0; i < SIZE; i++) {
        int newIndex = (index + i * i) % SIZE;

        if (hashTable[newIndex] == -1) {
            hashTable[newIndex] = key;
            printf("%d inserted successfully\n", key);
            return;
        }
    }

    printf("Hash table is full or no available position\n");
}

void display() {
    int i;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++) {
        printf("%d : %d\n", i, hashTable[i]);
    }
}

int main() {
    int n, key, i;

    for (i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter key: ");
        scanf("%d", &key);
        insert(key);
    }

    display();

    return 0;
}
