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

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++)
            if (a[j] < a[i]) count++;

        printf("%s%d", i ? " " : "", count);
    }
    printf("\n");

    free(a);
    return 0;
}
