#include <stdio.h>

int main() {
    int n, a[100000];

    printf("Nhap so phan tu n: ");
    scanf_s("%d", &n);

   
    for (int i = 0; i < n;i++) {
        printf("Nhap phan tu thu %d: ", i+1);
       scanf_s("%d", &a[i]);
    }

   
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("\nMang theo thu tu giam dan:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

}
