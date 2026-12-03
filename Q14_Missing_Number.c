#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0) return 0;

    long long expected = (long long)n * (n + 1) / 2;
    long long actual = 0;

    for (int i = 0; i < n; i++) {
        int value;
        scanf("%d", &value);
        actual += value;
    }

    printf("%lld\n", expected - actual);
    return 0;
}
