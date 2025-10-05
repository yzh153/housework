//逐行输入一个3 * 3矩阵，设计函数计算这个矩阵的行列式并返回到主函数输出
//（行列式计算方法可以参考：【三阶行列式的计算：沙路法 - 哔哩哔哩】 https ://b23.tv/DI5bOem）
//示例输入：
//1 3 5
//2 4 6
//5 3 1
//输出：
//0
#include <stdio.h>
#include <limits.h>


void calculate() {
	int juzhen[3][3];
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			printf("请输入第%d行第%d列的数字：", i + 1, j + 1);
			scanf_s("%d", &juzhen[i][j]);

			
		}
	}
	//检查输入输出是否溢出
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			if(juzhen[i][j]<-1000 || juzhen[i][j]>1000){
				printf("输入数字超出范围，请输入-1000到1000之间的数字。\n");
			}
		}
	}

	//防止乘法溢出，使用long long类型
	long long num1 = (long long)juzhen[0][0] * juzhen[1][1] * juzhen[2][2];
	int num2 = (long long)juzhen[0][1] * juzhen[1][2] * juzhen[2][0];
	int num3 = (long long)juzhen[0][2] * juzhen[1][0] * juzhen[2][1];
	int num4 = (long long)juzhen[0][2] * juzhen[1][1] * juzhen[2][0];
	int num5 = (long long)juzhen[0][0] * juzhen[1][2] * juzhen[2][1];
	int num6 = (long long)juzhen[0][1] * juzhen[1][0] * juzhen[2][2];
	long long num = num1 + num2 + num3 - num4 - num5 - num6;


	// 检查最终结果是否在int范围内
	if (num > INT_MAX || num < INT_MIN) {
		printf("计算结果溢出，无法表示为int类型。\n");
	}
	else {
		int num_int = (int)num; // 安全转换为int类型
		printf("%d", num_int);
	}
	


}



int main() {
	calculate();

	return 0;
}

