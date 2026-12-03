#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(void) {
    int n;
    scanf("%d", &n);
    if (n <= 0) {
        printf("false\n");
        return 0;
    }

    int *a = malloc((size_t)n * sizeof(int));
    if (a == NULL) return 1;

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    bool found = false;
    for (int i = 0; i < n && !found; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] == a[j]) {
                found = true;
                break;
            }

    printf(found ? "true\n" : "false\n");
    free(a);
    return 0;
}
