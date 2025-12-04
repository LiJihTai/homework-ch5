#include <stdio.h>
#define SIZE 15

int binarySearch(const int b[], int startSubscript, int endSubscript, int searchKey);

int main(void) {
    int a[SIZE] = { 0, 2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 28 };
    int key;     
    int result;    
    printf("請輸入一個 0 到 28 之間的整數: ");
    scanf("%d", &key);
    result = binarySearch(a, 0, SIZE - 1, key);
    if (result != -1) {
        printf("\n數值 %d 位於陣列索引 %d\n", key, result);
    } else {
        printf("\n數值 %d 未找到\n", key);
    }

    return 0;
}

int binarySearch(const int b[], int startSubscript, int endSubscript, int searchKey) {
    if (startSubscript > endSubscript) {
        return -1;
    }
    int middle = (startSubscript + endSubscript) / 2;
    if (searchKey == b[middle]) {
        return middle;
    }
    else if (searchKey < b[middle]) {
        return binarySearch(b, startSubscript, middle - 1, searchKey);
    }
    else {
        return binarySearch(b, middle + 1, endSubscript, searchKey);
    }
}
