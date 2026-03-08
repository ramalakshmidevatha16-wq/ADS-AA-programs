#include <stdio.h> 
#include <stdlib.h> 
#define EMPTY -1 

void display(int hashTable[], int size) { 
    int i; 
    printf("\nHash Table:\n"); 
    for(i = 0; i < size; i++) { 
        if(hashTable[i] == EMPTY) 
            printf("Index %d : EMPTY\n", i); 
        else 
            printf("Index %d : %d\n", i, hashTable[i]); 
    } 
} 
void linearProbing(int hashTable[], int size, int key) { 
    int index = key % size; 
    int i = 0; 
    while(hashTable[(index + i) % size] != EMPTY && i < size) 
        i++; 
    if(i == size) 
        printf("Hash Table is Full\n"); 
    else 
        hashTable[(index + i) % size] = key; 
} 
void quadraticProbing(int hashTable[], int size, int key) { 
    int index = key % size; 
    int i = 0; 
    while(hashTable[(index + i*i) % size] != EMPTY && i < size) 
        i++; 
    if(i == size) 
        printf("Hash Table is Full\n"); 
    else 
        hashTable[(index + i*i) % size] = key; 
} 
void doubleHashing(int hashTable[], int size, int key) { 
    int h1 = key % size; 
    int h2 = 1 + (key % (size - 1)); 
    int i = 0; 
    while(hashTable[(h1 + i*h2) % size] != EMPTY && i < size) 
        i++; 
    if(i == size) 
        printf("Hash Table is Full\n"); 
    else 
        hashTable[(h1 + i*h2) % size] = key; 
} 
int main() { 
    int size, choice, key, i; 
    printf("Enter hash table size: "); 
    scanf("%d", &size); 
    int hashTable[size]; 
    for(i = 0; i < size; i++) 
        hashTable[i] = EMPTY; 
    do { 
        printf("\n1. Linear Probing"); 
        printf("\n2. Quadratic Probing"); 
        printf("\n3. Double Hashing"); 
        printf("\n4. Display"); 
        printf("\n5. Exit"); 
        printf("\nEnter your choice: "); 
        scanf("%d", &choice); 
        switch(choice) { 
            case 1: 
                printf("Enter key: "); 
                scanf("%d", &key); 
                linearProbing(hashTable, size, key); 
                break; 
            case 2: 
                printf("Enter key: "); 
                scanf("%d", &key); 
                quadraticProbing(hashTable, size, key); 
                break; 
            case 3: 
                printf("Enter key: "); 
                scanf("%d", &key); 
                doubleHashing(hashTable, size, key); 
                break; 
            case 4: 
                display(hashTable, size); 
                break;
            case 5: 
                exit(0); 
            default: 
                printf("Invalid Choice\n"); 
        } 
    } while(choice != 5); 
    return 0; 
} 
