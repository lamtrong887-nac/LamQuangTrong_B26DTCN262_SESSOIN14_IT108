#include <stdio.h>

int timMax(int arr[], int size) {
    int max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max; 
}

int main() {
    int n, arr[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int lonNhat = timMax(arr, n);

    printf("Gia tri lon nhat trong mang la: %d\n", lonNhat);

    return 0;
}

