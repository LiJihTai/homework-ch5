#include <stdio.h>
#include <string.h>
#define SIZE 100 
void stringReverse(const char *str) {
    if (*str == '\0') {
        return;
    }
    stringReverse(str + 1);
    printf("%c", *str);
}

int main(void) {
    char inputBuffer[SIZE];
    printf("請輸入一段文字 (英文或數字): ");
    if (fgets(inputBuffer, SIZE, stdin) != NULL) {
        size_t len = strlen(inputBuffer);
        if (len > 0 && inputBuffer[len - 1] == '\n') {
            inputBuffer[len - 1] = '\0';
        }

        printf("反向列印結果: ");
        stringReverse(inputBuffer);
        printf("\n");
    }

    return 0;
}

