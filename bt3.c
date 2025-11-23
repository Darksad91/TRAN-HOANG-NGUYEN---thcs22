#include <stdio.h>

int main() {
    int n, a[100];
    int max, min, temp;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    max = min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("%d\n", max);
    printf("%d\n", min);
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) printf(" ");
    }

    return 0;
}

