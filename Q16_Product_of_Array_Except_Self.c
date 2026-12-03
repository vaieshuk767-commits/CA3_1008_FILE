#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    scanf("%d", &n);
    if (n <= 0) return 0;

    int *a = malloc((size_t)n * sizeof(int));
    long long *answer = malloc((size_t)n * sizeof(long long));
    if (a == NULL || answer == NULL) {
        free(a);
        free(answer);
        return 1;
    }

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    long long prefix = 1;
    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix *= a[i];
    }

    long long suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= a[i];
    }

    for (int i = 0; i < n; i++)
        printf("%s%lld", i ? " " : "", answer[i]);
    printf("\n");

    free(a);
    free(answer);
    return 0;
}
