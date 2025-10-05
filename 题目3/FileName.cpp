//输入一个数字，输出对应行数的* 号组成的菱形，输入偶数则输出由一对上下对称的三角形组成的菱形
#include <stdio.h>

int main() {
	int x;
	printf("");
	scanf_s("%d", &x);
	int i = 0;
	//上半部分
	for (i = 0; i < x; i++) {
		int j = 0;
		for (j = 0; j < x - 1 - i; j++) {
			printf(" ");
		}
		for (j = 0; j < i * 2 + 1; j++) {
			printf("*");
		}
		printf("\n");
	}
	//下半部分
	for (i = 0; i < x - 1; i++){							
		int n = 0;
		for (n = 0; n <= i; n++){						
			printf(" ");
		}
		for (n = 0; n < 2 * (x - 1 - i) - 1; n++){
			printf("*");
		}
		printf("\n");

	return 0;
}