#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Number of elements: "); scanf("%d", &n);           //taking elements input from the user

    int *arr = malloc(n * sizeof(int));                       //dynamic memory allocation  
    if (!arr) { printf("Allocation failed.\n"); return 1; }

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    int max = arr[0], min = arr[0], sum = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
        sum += arr[i];
    }

    printf("Array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\nMax: %d  Min: %d  Sum: %d  Avg: %.2f\n", max, min, sum, (float)sum / n);

    int key, count = 0, pos = -1;
    printf("Search element: "); scanf("%d", &key);
    for (int i = 0; i < n; i++)
        if (arr[i] == key) { count++; if (pos == -1) pos = i; }

    if (pos != -1) printf("Found at index %d, frequency %d\n", pos, count);
    else printf("Not found.\n");

    for (int i = 0, j = n - 1; i < j; i++, j--) {
        int t = arr[i]; arr[i] = arr[j]; arr[j] = t;
    }

    printf("Reversed: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    free(arr);
    return 0;
}