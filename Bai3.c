#include <stdio.h>
 int  giatri () {
	int a;
	printf("Hay nhap gia tri cua a:\n");
	scanf_s("%d", &a);
	return a=a*a;
}
int main() {
	printf("\nGia tri binh phuong la:%d", giatri() );
}