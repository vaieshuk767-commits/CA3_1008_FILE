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

    int pairs = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] == a[j]) pairs++;

    printf("%d\n", pairs);
    free(a);
    return 0;
}
