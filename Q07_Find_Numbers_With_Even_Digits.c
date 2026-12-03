#include <stdio.h>
#include <stdlib.h>

int digit_count(int value) {
    int count = 0;
    do {
        count++;
        value /= 10;
    } while (value != 0);
    return count;
}

int main(void) {
    int n;
    scanf("%d", &n);
    if (n <= 0) return 0;

    int answer = 0;
    for (int i = 0; i < n; i++) {
        int value;
        scanf("%d", &value);
        if (digit_count(value < 0 ? -value : value) % 2 == 0)
            answer++;
    }

    printf("%d\n", answer);
    return 0;
}
