#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define TOTAL_THROWS 36000
#define ARRAY_SIZE 13

int get_combinations(int sum) {
    if (sum < 2 || sum > 12) {
        return 0;
    }
    if (sum <= 7) {
        return sum - 1; 
    } 
    else { 
        return 13 - sum;
    }
}

int main(void)
{
    int frequency[ARRAY_SIZE] = {0};
    int die1, die2;
    int sum;
    int i;
    srand(time(0));
    for (i = 1; i <= TOTAL_THROWS; i++)
    {
        die1 = (rand() % 6) + 1;
        die2 = (rand() % 6) + 1;

        sum = die1 + die2;
        if (sum >= 2 && sum <= 12)
        {
            frequency[sum]++;
        }
    }
    
    printf("--------- 投擲兩個骰子 %d 次的結果統計 ---------\n\n", TOTAL_THROWS);
    printf("===================================================\n");
    printf("%-10s | %-12s | %-12s | %-10s\n", 
           "總和", "組合數(x/36)", "實際次數", "預期次數");
    printf("===================================================\n");

    for (sum = 2; sum <= 12; sum++)
    {
        int combinations = get_combinations(sum);
        double expected_throws = (double)TOTAL_THROWS * ((double)combinations / 36.0);
        printf("%-10d | %-12d | %-12d | %-10.0f\n", 
               sum, 
               combinations, 
               frequency[sum], 
               expected_throws);
    }
    printf("===================================================\n");
    
    printf("\n結果合理性判斷：\n");
    printf("點數總和為 7 的機率最高 (6/36)，預期約出現 %.0f 次。\n", (double)TOTAL_THROWS * 6 / 36.0);
    printf("點數總和為 2 或 12 的機率最低 (1/36)，預期約出現 %.0f 次。\n", (double)TOTAL_THROWS * 1 / 36.0);
    printf("請比對您的「實際次數」是否與「預期次數」接近，若接近則結果合理。\n");

    return 0;
}
