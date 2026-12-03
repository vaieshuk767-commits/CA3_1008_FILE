#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows, cols;
    scanf("%d %d", &rows, &cols);
    if (rows <= 0 || cols <= 0) return 0;

    long long richest = 0;
    for (int i = 0; i < rows; i++) {
        long long wealth = 0;
        for (int j = 0; j < cols; j++) {
            int balance;
            scanf("%d", &balance);
            wealth += balance;
        }
        if (wealth > richest) richest = wealth;
    }

    printf("%lld\n", richest);
    return 0;
}
