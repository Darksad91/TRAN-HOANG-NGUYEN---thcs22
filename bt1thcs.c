#include <stdio.h>

int main() {
    int n, arr[100];
    int sum = 0, sum_even = 0;
    
    printf ("Nhap so nguyen n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
        if (arr[i] % 2 == 0) sum_even += arr[i];
    }

    printf("%d\n", sum);
    printf("%d\n", sum_even);

    return 0;
}

