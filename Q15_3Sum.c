#include <stdio.h>
#include <stdlib.h>

int compare_ints(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 3) {
        printf("No triplets\n");
        return 0;
    }

    int *a = malloc((size_t)n * sizeof(int));
    if (a == NULL) return 1;

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    qsort(a, (size_t)n, sizeof(int), compare_ints);

    int found = 0;
    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && a[i] == a[i - 1])
            continue;

        int left = i + 1;
        int right = n - 1;

        while (left < right) {
            long long sum = (long long)a[i] + a[left] + a[right];

            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                printf("[%d, %d, %d]\n", a[i], a[left], a[right]);
                found = 1;

                left++;
                right--;

                while (left < right && a[left] == a[left - 1])
                    left++;
                while (left < right && a[right] == a[right + 1])
                    right--;
            }
        }
    }

    if (!found) printf("No triplets\n");
    free(a);
    return 0;
}
