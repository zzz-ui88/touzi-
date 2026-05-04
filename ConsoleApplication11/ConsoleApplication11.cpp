/*#include <stdio.h>
#include <math.h>

int main() {
	int a, b, c;
	int delta;
	int x1, x2;

	printf("输入a: ");
	scanf_s(" %d", &a);
	printf("输入b: ");
	scanf_s(" %d", &b);
	printf("输入c: ");
	scanf_s(" %d", &c);

	delta = b * b - 4 * a * c;

	if (delta > 0)
	{
		x1 = (-b + sqrt(delta)) / (2 * a);
		x2 = (-b - sqrt(delta)) / (2 * a);
		printf("该一元二次方程%d * x^2 + %d * x + %d = 0存在两个实根: x1 = %d, x2 = %d\n",a, b, c, x1, x2);
	}
	else if (delta == 0)
	{
		x1 = (-b) / (2 * a);
		x1 == x2;
		printf("该一元二次方程%d * x^2 + %d * x + %d = 0存在一个实根: x1 = %d\n",a, b, c, x1);
	}
	else
	{
		printf("该一元二次方程%d * x^2 + %d * x + %d = 0不存在实根\n", a, b, c);
	}

	return 0;
}*/

/*#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	srand((unsigned int)time(NULL));

	int randNum1 = rand() % 6 + 1;
	int randNum2 = rand() % 6 + 1;
	int randNum3 = rand() % 6 + 1;
	int sum = randNum1 + randNum2 + randNum3;
	int guess;

	printf("欢迎来到骰子猜大小游戏！\n");
	printf("猜[小]输入[0], 猜[大]输入[1],猜[豹子]输入[2] 0 / 1 / 2 : ");
	scanf_s(" %d", &guess);

	if (randNum1 == randNum2 && randNum2 == randNum3 && guess == 2)
	{
		printf("骰子点数: %d - %d - %d, %s", randNum1, randNum2, randNum3, "豹子");
		printf("猜对啦！");
	}
	else if (sum >= 11 && sum <= 18 && guess == 1 || sum >= 3 && sum <= 10) && guess == 0)
	{
		printf("骰子点数: %d - %d - %d, %d", randNum1, randNum2, randNum3, sum);
		printf("猜对啦！");
	}
	else
	{
		printf("很可惜猜错了，下次好运！");
	}

	return 0;
}*/

#include<stdio.h>
#include<math.h>
int main() {
	float a, b, c;
	printf("输入a=");
	scanf_s("%f ", &a);
	printf("输入b=");
	scanf_s("%f ", &b);
	printf("输入c=");
	scanf_s("%f ", &c);
	float delta = b * b - 4 * a * c;
	float x1 = (-b + sqrt(delta)) / (2 * a);
	float x2 = (-b - sqrt(delta)) / (2 * a);
	if (delta > 0)
		printf("一元二次方程%fX^2+%fx+%f=0存在两个实根:x1=%f,x2=%f", a, b, c, x1, x2);
	else if (delta == 0) {
		float x = (-b) / (2 * a);
		printf("一元二次方程%fX^2+%fx+%f=0存在一个实根:x=%f", a, b, c, x);
	}
	else {
		printf("一元二次方程%fX^2+%fx+%f=0不存在实根", a, b, c);
	}
	return 0;