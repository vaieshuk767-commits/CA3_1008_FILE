#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    scanf("%d", &n);
    if (n <= 0) {
        printf("0\n");
        return 0;
    }

    int first;
    scanf("%d", &first);
    int min_price = first;
    int best_profit = 0;

    for (int i = 1; i < n; i++) {
        int price;
        scanf("%d", &price);

        int profit = price - min_price;
        if (profit > best_profit) best_profit = profit;
        if (price < min_price) min_price = price;
    }

    printf("%d\n", best_profit);
    return 0;
}
