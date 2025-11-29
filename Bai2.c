#include <stdio.h>

int main() {
	int m, a[10000], sochan=0, sole=0,max=a[0];

	printf("Hay nhap so phan tu cua mang:\n");
	scanf_s("%d", &m);

	for (int i = 1; i <= m; i++) {
		printf("Hay nhap gia tri thu %d cua mang", i);
		scanf_s("%d", &a[i]);

		if (a[i] % 2 == 0) { 
			 sochan++;
		}
		else {  sole++; }
	}
	for (int i = 1; i <= m; i++) {
		if (a[i] > max) { max = a[i]; }
	}
	printf("Tong so chan la:%d\nTong so le la:%d\nSo lon nhat la:%d", sochan, sole, max);
}