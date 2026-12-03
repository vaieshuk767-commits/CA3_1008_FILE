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

    int next = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] != 0) {
            int temp = a[i];
            a[i] = a[next];
            a[next] = temp;
            next++;
        }
    }

    for (int i = 0; i < n; i++)
        printf("%s%d", i ? " " : "", a[i]);
    printf("\n");

    free(a);
    return 0;
}
