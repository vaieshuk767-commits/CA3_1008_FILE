#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    scanf("%d", &n);
    if (n <= 0) return 0;

    int *a = malloc((size_t)n * sizeof(int));
    if (a == NULL) return 1;

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < 2 * n; i++)
        printf("%s%d", i ? " " : "", a[i % n]);
    printf("\n");

    free(a);
    return 0;
}
