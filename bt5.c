#include <stdio.h>

void inputArray(int array[], int size) {
    for (int i = 0; i < size; i++) {
        scanf("%d", &array[i]);
    }
}

void printArray(int array[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
}

float averageArray(int array[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += array[i];
    }
    return (float)sum / size;
}

int main() {
    int size;
    int array[100];

    scanf("%d", &size);
    inputArray(array, size);
    printArray(array, size);

    float average = averageArray(array, size);
    printf("\n%.2f", average);

    return 0;
}

