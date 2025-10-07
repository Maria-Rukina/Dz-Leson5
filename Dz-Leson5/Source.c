#include <stdio.h>
#include <locale.h>
#define _USE_MATH_DEFINES 
#include <math.h>
void task3();
void DZ();

void main()
{
	setlocale(LC_ALL, "Rus");

	//task1();
	//DZ();

	getchar();
}

void task1()
{
	float k = 7, x, y, a, b;
	int A, B, C, i;
	puts("Введите значение x:");
	scanf("%f", &x);
	b = log10(fabs(k * x));
	a = pow(k + x, 3);
	y = pow(log10(fabs(k * x)), 2) + fabs(sqrt(pow(k + x, 3)));
	printf("y равен: %.3f\n", y);
	A = a / 1;
	B = b / 1;
	C = y / 1;
	i = (((A % 2 == 0 && B % 2 != 0) || (B % 2 == 0 && A % 2 != 0)) && (A % 3 == 0 && B % 3 == 0 && C % 3 == 0));
	printf("Условие выполнено (Да - 1, нет - 0): %d", i);
}

void DZ()
{
	float t = 0.5, x, y, F;
	puts("Введите x и y:");
	scanf("%f", &x);
	scanf("%f", &y);
	F = (pow(sin(x), 3) + log((2 * y) + (3 * x))) / (exp((float)t) + sqrt(x));
	printf("Результат уравнения: %f", F);
}