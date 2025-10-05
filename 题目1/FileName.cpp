////输入3个浮点型数据和3个整形数据，分别求出这三组数据的积与商并输出
//示例输入：
//3 5 2.4
//1 5 2
//输出：
//3 1 1.2
//3 25 4.8
#include <stdio.h>

int main() {
	float a, b, c;
	int x, y, z;
	printf("请输入三个浮点数:");
	scanf_s("%f,%f,%f", &a, &b, &c);
	printf("请输入三个整数：");
	scanf_s("%d,%d,%d", &x, &y, &z);
		
		printf("三个浮点数的积为%.5f\n", a * b * c);
		printf("三个浮点数的商为%.5f\n", (a / b) / c);
	
	printf("三个整数的积为%d\n", x * y * z);
	printf("三个整数的商为%d\n", (x / y) / z);

	
	return 0;
}
