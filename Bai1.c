#include <stdio.h>
void  cong()
{
	int a, b;
	printf("Hay nhap gia tri a va b\n");
	scanf_s("%d %d", &a, &b);
	printf("Tong=%d", a + b);
}
void tru()
{
	int a, b;
	printf("Hay nhap gia tri a va b\n");
	scanf_s("%d %d", &a, &b);
	printf("Hieu=%d", a - b);
}

void nhan()
{
	int a, b;
	printf("Hay nhap gia tri a va b\n");
	scanf_s("%d %d", &a, &b);
	printf("Nhan=%d", a * b);
}

void chia()
{
	float a, b;
	printf("Hay nhap gia tri a va b\n");
	scanf_s("%f %f", &a, &b);
	printf("Thuong=%.2f", a / b);
}

void laydu()
{
	int a, b;
	printf("Hay nhap gia tri a va b\n");
	scanf_s("%d %d", &a, &b);
	printf("Du=%d", a % b);
}


int main()
{
	int c;
	printf("\nHay nhap kieu tinh mong muon\n 1.Cong\n 2.Tru\n 3.Nhan\n 4.Chia\n 5.Lay du\n");
	scanf_s("%d", &c);
	if (c == 1) {
	cong();
	}
	else if (c == 2) {
	tru();
	}
	else if (c ==3 ) {
    nhan();
	}
	else if (c == 4) {
	chia();
	}
	else if (c == 5) {
    laydu();
	}
	else {
		printf("gia tri khong hop le");
	}
}