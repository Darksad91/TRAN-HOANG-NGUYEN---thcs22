#include <stdio.h>
#include <math.h>

void inputArray(int array[], int size) {
    for (int i = 0; i < size; i++) scanf("%d", &array[i]);
}

void printArray(int array[], int size) {
    for (int i = 0; i < size; i++) printf("%d ", array[i]);
}

float averageArray(int array[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) sum += array[i];
    return (float)sum / size;
}

int isPrime(int number) {
    if (number < 2) return 0;
    for (int d = 2; d <= sqrt(number); d++) {
        if (number % d == 0) return 0;
    }
    return 1;
}

void printPrimes(int array[], int size) {
    for (int i = 0; i < size; i++) {
        if (isPrime(array[i])) printf("%d ", array[i]);
    }
}

void sortDescending(int array[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (array[i] < array[j]) {
                int temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
    }
}

int countFrequency(int array[], int size, int number) {
    int count = 0;
    for (int i = 0; i < size; i++)
        if (array[i] == number) count++;
    return count;
}

int searchValue(int array[], int size, int number) {
    for (int i = 0; i < size; i++)
        if (array[i] == number) return i;
    return -1;
}

int main() {
    int size;
    int array[100];
    int option;

    printf("Nhap so phan tu: ");
    scanf("%d", &size);

    do {
        printf("\n********************* MENU *******************\n");
        printf("1. Nhap gia tri cho mang\n");
        printf("2. Hien thi gia tri mang\n");
        printf("3. Tinh trung binh cong\n");
        printf("4. Hien thi cac so nguyen to\n");
        printf("5. Sap xep mang giam dan\n");
        printf("6. Dem tan suat xuat hien cua gia tri\n");
        printf("7. Tim kiem phan tu theo gia tri\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &option);

        switch (option) {
            case 1: {
                printf("\n--- NHAP MANG ---\n");
                inputArray(array, size);
                printf("Da nhap xong mang.\n");
                break;
            }
            case 2: {
                printf("\n--- CAC GIA TRI TRONG MANG ---\n");
                printArray(array, size);
                printf("\n");
                break;
            }
            case 3: {
                printf("\n--- TRUNG BINH CONG ---\n");
                printf("Gia tri trung binh: %.2f\n", averageArray(array, size));
                break;
            }
            case 4: {
                printf("\n--- CAC SO NGUYEN TO ---\n");
                printPrimes(array, size);
                printf("\n");
                break;
            }
            case 5: {
                printf("\n--- SAP XEP GIAM DAN ---\n");
                sortDescending(array, size);
                printf("Mang sau khi sap xep: ");
                printArray(array, size);
                printf("\n");
                break;
            }
            case 6: {
                int number;
                printf("\nNhap gia tri can dem: ");
                scanf("%d", &number);
                printf("Tan suat: %d\n", countFrequency(array, size, number));
                break;
            }
            case 7: {
                int number;
                printf("\nNhap gia tri can tim: ");
                scanf("%d", &number);
                int index = searchValue(array, size, number);
                if (index == -1) printf("Khong tim thay gia tri.\n");
                else printf("Tim thay tai vi tri: %d\n", index);
                break;
            }
            case 8: {
                printf("\nThoat chuong trinh.\n");
                break;
            }
            default: {
                printf("\nLua chon khong hop le. Vui long thu lai.\n");
                break;
            }
        }

    } while (option != 8);

    return 0;
}

