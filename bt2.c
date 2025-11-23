#include <stdio.h>

int main() {
    int n, a[100], x;
    int count = 0, first_index = -1;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            count++;
            if (first_index == -1) first_index = i;
        }
    }

    printf("%d\n", count);
    printf("%d\n", first_index);

    return 0;
}

