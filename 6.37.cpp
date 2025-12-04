#include <stdio.h>
#define SIZE 10

int recursiveMaximum(const int array[], int size) {
    if (size == 1) {
        return array[0];
    }
    int maxOfRest = recursiveMaximum(array + 1, size - 1);
    if (array[0] > maxOfRest) {
        return array[0];
    } else {
        return maxOfRest;
    }
}

int main(void) {
    int data[SIZE] = { 34, 12, 89, 5, 67, 99, 10, 23, 45, 78 };
    printf("陣列內容: ");
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");
    int max = recursiveMaximum(data, SIZE);
    printf("陣列中的最大值是: %d\n", max);
    return 0;
}
