/*
Первая лаба(2 задачи)
#include<stdio.h>
#include<conio.h>

#define _USE_MATH_DEFINES
#include<math.h>

#include<limits.h>
#include<float.h>

void main(void)
{
	float x, y, z, b;
	printf("\n Enter x = ");
	scanf_s("%f", &x);
	printf("\n Enter y = ");
	scanf_s("%f", &y);
	//z = 12 / (x + exp(y));
	z = (y * sqrt(pow(x + y,4))) / (x + 10 * y);
	//b = pow(cos(z), 2) + pow(fabs(x + y), 3);
	b = log(fabs(pow(z, 3) + x + y)) / (sqrt(pow(x, 2) + pow(y, 2)) - sqrt(z));
	printf("\n b=%lf", b);
	_getch();
}*/
/*ДОПОЛНИТЕЛЬНЫЕ С 3 ПО 1(12)
int main(void) 

{
	setlocale(LC_ALL, "rus");
	double X, y;
	printf("\n Введите значение для переменной X= ");
	scanf_s("%lf", &X);
	y = pow(X,4) + sqrt(2 * X) - 1 / (2 * X);
	printf("y = %.6lf\n", y);
	return 0;
}*/


/*int main(void)
{
	setlocale(LC_ALL, "rus");
    int a ; 
	long long a2, a3, a5, a10;
	printf("Введите a = ");
	scanf_s("%d", &a);
	a2 = a * a;
	a3 = a2 * a;
	a5 = a2 * a3;
	a10 = a5 * a5;
	printf("a10 = %lld\n", a10);
	return 0;
 }*/


/*int main()
{
	setlocale(LC_ALL, "rus");
	int num, d2;
	printf("Введите трехзначное число: ");
	scanf_s("%d", &num);
	d2 = (num / 10) % 10;
	printf("вторая цифра равна: %d\n ", d2);
	return 0;
}*/
/*3 задачи с 31(12)
int main(void)
{
	setlocale(LC_ALL, "rus");
	double x, F;
    printf("Введите значение x: ");
    scanf_s("%lf", &x);

    if (x > 10)
        F = -M_PI;
    else
        F = x - M_PI;

    printf("F(x) = %.5f\n", F);

    return 0;
}*/


/*int main()
{
	setlocale(LC_ALL, "rus");
	int day;

	printf("Введите номер дня недели (1-7): ");
	scanf_s("%d", &day);

	if (day >= 1 && day <= 5)
		printf("рабочий день\n");
	else if (day == 6)
		printf("суббота\n");
	else if (day == 7)
		printf("воскресенье\n");
	else
		printf("ошибка: такого дня недели нет\n");

	return 0;
}*/


/*int main()
{
	setlocale(LC_ALL, "rus");
	int n;
	printf("Введите трёхзначное число: ");
	scanf_s("%d", &n);
	if (n < 100 || n>999)
	{
    printf("\n Ошибка ввода");
	}
	else
	{
		// Берём каждую цифру
		int a = n / 100;        // сотни
		int b = (n / 10) % 10;  // десятки
		int c = n % 10;         // единицы

		// Проверяем, что каждая цифра — 7, 8 или 9
		if ((a == 7 || a == 8 || a == 9) &&
			(b == 7 || b == 8 || b == 9) &&
			(c == 7 || c == 8 || c == 9))
			printf("да\n");
		else
			printf("нет\n");
	}
	return 0;
}*/

//ДВЕ ЗАДАЧИ С 37(ДОП)
/*
void main(void)
{
	setlocale(LC_ALL, "rus");

	int age;

	printf("Введите возраст ребенка: ");
	scanf_s("%d", &age);

	switch (age)
	{
	case 15:
	case 14:
		printf("Ребенок попадет в 1 отряд (14–15 лет).\n");
		break;

	case 13:
	case 12:
		printf("Ребенок попадет во 2 отряд (12–13 лет).\n");
		break;

	case 11:
	case 10:
		printf("Ребенок попадет в 3 отряд (10–11 лет).\n");
		break;

	case 9:
	case 8:
		printf("Ребенок попадет в 4 отряд (8–9 лет).\n");
		break;

	case 7:
	case 6:
		printf("Ребенок попадет в 5 отряд (6–7 лет).\n");
		break;

	default:
		printf("Возраст не подходит для распределения по отрядам.\n");
		break;
	}
	_getch();
}*/
/*void main(void)
{
	setlocale(LC_ALL, "rus");

	int num;

	printf("Введите число (от 1 до 4): ");
	scanf_s("%d", &num);

	switch (num)
	{
	case 1:
		printf("Окружность\n");
		break;

	case 2:
		printf("Квадрат\n");
		break;

	case 3:
		printf("Ромб\n");
		break;

	case 4:
		printf("Параллелограмм\n");
		break;

	default:
		printf("Ошибка: нужно ввести число от 1 до 4.\n");
		break;
	}
	_getch();
}
*/
//ОСНОВЫ С 53(2 ЗАДАЧИ)
/*
#include <math.h>
#include <stdio.h>
#include <locale.h>
void main(void)
{
	setlocale(LC_ALL, "rus");

	double x, a, y;

	printf("Введите значение x: ");
	scanf_s("%lf", &x);

	printf("Введите значение a: ");
	scanf_s("%lf", &a);

	if (x <= 0) {
		y = 2 * x * exp(-x);  // f1(x)
	}
	else if (x <= a) {
		y = pow((x - 1), 3) + cos(pow(x, 3));  // f2(x)
	}
	else {
		y = 2 * sqrt(pow(x, 3)) * sin(pow(x, 3));  // f3(x)
	}
	printf("Результат: y = %.4lf\n", y);

	_getch();
}*/
/*
#include <stdio.h>
#define USE_MATH_DEFINES_
#include <math.h>
#include <locale.h>
	double x, a, y;

	printf("Введите значение x: ");
	scanf_s("%lf", &x);

	printf("Введите значение a: ");
	scanf_s("%lf", &a);

	if (x <= 0)
		y = tan(0.1 * M_PI * x * x) + x;
	else if (x > 0 && x <= a)
		y = exp(x + 1) - sin(x + M_PI);
	else
		y = 3 * pow(sin(x) * sin(x) + 2, 1.0 / 5.0);

	printf("\nРезультат: y = %.4lf\n", y);
	*/
	//ДВЕ ЗАДАЧИ С 66(2 ЗАДАЧИ)
/*
#include <stdio.h>
#include <math.h>
#include <locale.h>
*/
/*int main()
{
	setlocale(LC_ALL, "rus");
	double xn, xk,xh , a ;
	double x, y;
	printf("\n\t Введите xn= ");
  scanf_s("%lf", &xn);
  printf("\t Введите xk= ");
  scanf_s("%lf", &xk);
  printf("\t Введите xh= ");
  scanf_s("%lf", &xh);
  printf("\t Введите a= ");
  scanf_s("%lf", &a);

	printf("-------------------------------------------------\n");
	printf("|     x      |             y                   |\n");
	printf("-------------------------------------------------\n");

	x = xn;
	while (x <= xk ) { 
		if (x <= 0)
			y = 1.3 * sqrt(4 + x * x);
		else if (x <= a)
			y = pow(3, x + 3);
		else
			y = pow(5, x + 1) * tan(x + 1);

		printf("| %9.3f | %28.6f |\n", x, y);
		x += xh;
	}

	printf("-------------------------------------------------\n");
	_getch();
}
*/
/*
int main() {
	setlocale(LC_ALL, "rus");
	double xn , xk , xh , a ;
	double x, y;
	printf("\n\t Введите xn= ");
  scanf_s("%lf", &xn);
  printf("\t Введите xk= ");
  scanf_s("%lf", &xk);
  printf("\t Введите xh= ");
  scanf_s("%lf", &xh);
  printf("\t Введите a= ");
  scanf_s("%lf", &a);
	printf("-------------------------------------------------\n");
	printf("|     x      |             y                   |\n");
	printf("-------------------------------------------------\n");

	x = xn;
	while (x <= xk ) { 
		if (x <= 0)
			y = pow(x, x) * tan(x + 5);
		else if (x <= a)
			y = pow(x, 3) * cos(x);
		else
			y = sin(x * x) + pow(x, 0.25);

		printf("| %9.3f | %28.6f |\n", x, y);
		x += xh;
	}

	printf("-------------------------------------------------\n");
	_getch();
}*/
//ДОП ЗАДАЧИ С 41(4 ЗАДАЧИ)
/*int main(void)
{
	setlocale(LC_ALL, "rus");

	printf("Чётные числа от 1 до 20:\n");

	for (int i = 2; i <= 20; i += 2)  // начинаем с 2, шаг 2
	{
		printf("%d ", i);
	}

	printf("\n");
	_getch();
}*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int N;
	int sum = 0;

	printf("Введите число N: ");
	scanf_s("%d", &N);

	for (int i = 1; i <= N; i++)
	{
		sum += 2 * i;  // первые N чётных: 2, 4, 6, ...
	}

	printf("Сумма первых %d чётных натуральных чисел: %d\n", N, sum);

	_getch();
}*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int sum = 0;

	for (int i = 10; i <= 30; i += 2)  // идём по чётным числам
	{
		sum += i;
	}

	printf("Сумма чётных чисел от 10 до 30: %d\n", sum);

	_getch();
}*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int N;
	int count = 0;
	int num;

	printf("Введите число N: ");
	scanf_s("%d", &N);

	printf("Введите 15 чисел:\n");
	for (int i = 1; i <= 15; i++)
	{
		scanf_s("%d", &num);
		if (num > N)
			count++;
	}

	printf("Количество чисел, больших %d: %d\n", N, count);

	_getch();
}*/
//ДОПОЛНИТЕЛЬНЫЕ ЗАДАЧИ С 45(6 ЗАДАЧ)
/*int main(void)
{
	setlocale(LC_ALL, "rus");

	int num;
	int count = 0;

	printf("Введите число: ");
	scanf_s("%d", &num);

	// Работаем с абсолютным значением, чтобы учитывать отрицательные числа
	if (num < 0)
		num = -num;

	while (num > 0)
	{
		if (num % 10 == 4)  // берём последнюю цифру
			count++;
		num /= 10;          // убираем последнюю цифру
	}

	printf("Цифра 4 встречается %d раз(а)\n", count);

	_getch();
}*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int sum = 0;

	for (int i = 1; i <= 99; i += 2)  // идём по нечётным числам
	{
		sum += i;
	}

	printf("Сумма нечётных чисел от 1 до 99: %d\n", sum);

	_getch();
}*/
/*
void main(void) {
	setlocale(LC_ALL, "rus");

	double sum = 0.0;
	double term;
	double E;
	int n = 0;

	printf("Введите точность E: ");
	scanf_s("%lf", &E);

	do {
		term = 1.0 / (45.0 * n + 1.0); // общий член ряда: 1 / (1 + 45*n)
		sum += term;
		n++;
	} while (term >= E);

	printf("Сумма ряда с заданной точностью: %lf\n", sum);
}*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int prev, curr;
	int isAlternating = 1; // флаг, что последовательность знакочередующая

	printf("Введите последовательность целых ненулевых чисел (0 - конец ввода):\n");

	scanf_s("%d", &prev);

	if (prev == 0) // если сразу введён 0
	{
		printf("Последовательность пуста.\n");
		return 0;
	}

	while (1)
	{
		scanf_s("%d", &curr);
		if (curr == 0) // признак конца ввода
			break;

		if ((prev > 0 && curr > 0) || (prev < 0 && curr < 0))
		{
			isAlternating = 0; // два числа подряд одного знака
			break;
		}

		prev = curr; // переходим к следующему числу
	}

	if (isAlternating)
		printf("Последовательность знакочередующая.\n");
	else
		printf("Последовательность не знакочередующая.\n");

	_getch();
}*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int sum = 0;

	for (int i = 10; i <= 30; i += 2)  // идём только по чётным числам
	{
		sum += i;
	}

	printf("Сумма чётных чисел от 10 до 30: %d\n", sum);

	_getch();
}
*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int N;
	double sum = 0.0;
	printf("Введите количество членов ряда: ");
	scanf_s("%d", &N);

	for (int i = 1; i <= N; i++)
	{
		double numerator = i;
		double denominator = (20.0 + (i - 1) * 10.0) * (4.0 + (i - 1));
		sum += numerator / denominator;
	}

	printf("Сумма ряда: %.10f\n", sum);

	_getch();
}*/
//МАССИВЫ(77)
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<locale.h.>
#include<math.h>
#define SIZE 10
/*
void main(void)
{
	setlocale(LC_ALL, "rus");

	int a[SIZE];
	int i, sum = 0, count = 0;

	// инициализация генератора случайных чисел
	srand(time(NULL));

	printf("Массив из %d элементов:\n", SIZE);
	for (i = 0; i < SIZE; i++) {
		a[i] = rand() % 100;   // случайные числа в элементах массива
		printf("%d ", a[i]);
	}
	printf("\n");

	// считаем среднее арифметическое чётных
	for (i = 0; i < SIZE; i++) {
		if (a[i] % 2 == 0) {
			sum += a[i];
			count++;
		}
	}

	if (count > 0) {
		float avg = (float)sum / count;
		printf("Среднее арифметическое чётных элементов: %.2f\n", avg);
	}
	else {
		printf("В массиве нет чётных элементов.\n");
	}

	_getch();
}*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int a[SIZE];
	int i, sum = 0,f=0;

	srand(time(NULL));  // генератор случайных чисел

	printf("Массив из %d случайных чисел:\n", SIZE);
	for (i = 0; i < SIZE; i++) {
		a[i] = rand() % 61 - 30;  // числа от -30 до +30
		printf("%d ", a[i]);
	}
	printf("\n");

	// считаем сумму чисел, которые входят в диапазон [-10; 20]
	for (i = 0; i < SIZE; i++) {
		if (a[i] >= -10 && a[i] <= 20) {
			sum += a[i];
			f++;
		}
	}
	if(f>0)
	printf("Сумма элементов в диапазоне [-10; 20]: %d\n", sum);
	else
		printf("нет элементов в диапазоне [-10; 20]: ");
	_getch();
}
*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int a[SIZE];
	int i;
	int max_abs; // максимальный по модулю элемент

	srand(time(NULL));

	printf("Массив из %d случайных чисел:\n", SIZE);
	for (i = 0; i < SIZE; i++) {
		a[i] = rand() % 101 - 50;  // числа от -50 до +50
		printf("%d ", a[i]);
	}
	printf("\n");

	// Предполагаем, что первый элемент — максимальный по модулю
	max_abs = a[0];

	// Перебираем остальные элементы
	for (i = 1; i < SIZE; i++) {
		if (abs(a[i]) > abs(max_abs)) {
			max_abs = a[i];
		}
	}

	printf("Максимальный по модулю элемент массива: %d\n", max_abs);

	_getch();
}
*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int a[SIZE];
	int i;
	int min_pos = 0;     
	int found = 0;       

	srand(time(NULL));

	printf("Массив из %d случайных чисел:\n", SIZE);
	for (i = 0; i < SIZE; i++) {
		a[i] = rand() % 41 - 20;   // числа от -20 до +20
		printf("%d ", a[i]);
	}
	printf("\n");

	// Ищем минимальный положительный элемент
	for (i = 0; i < SIZE; i++) {
		if (a[i] > 0) {
			if (found == 0) {          
				min_pos = i;
				found = 1;
			}
			else if (a[i] < a[min_pos]) {  // если нашли меньшее положительное
				min_pos = i;
			}
		}
	}

	if (found) {
		int sum = a[min_pos] + min_pos;
		printf("Минимальный положительный элемент: %d (номер %d)\n", a[min_pos], min_pos);
		printf("Сумма элемента и его номера: %d + %d = %d\n", a[min_pos], min_pos, sum);
	}
	else {
		printf("В массиве нет положительных элементов.\n");
	}

	_getch();
}
*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int a[SIZE];
	int i, sum = 0, count = 0;

	srand(time(NULL));

	printf("Массив из %d случайных чисел (в диапазоне [-20; 30]):\n", SIZE);
	for (i = 0; i < SIZE; i++) {
		a[i] = rand() % 100 - 50;   // числа от -20 до +30
		printf("%d ", a[i]);
	}
	printf("\n");

	// Ищем сумму чётных элементов
	for (i = 0; i < SIZE; i++) {
		if (a[i] % 2 == 0&&a[i]>=-20&&a[i]<=30) {   // если элемент чётный
			sum += a[i];
			count = 1;  
			printf("\n%i", a[i]);
		}
	}

	if (count)
		printf("\nСумма чётных элементов массива: %d\n", sum);
	else
		printf("\nВ массиве нет чётных элементов.\n");

	_getch();
}
*/
/*
int main(void)
{
	setlocale(LC_ALL, "rus");

	int a[SIZE];
	int i;
	int min_abs;  // минимальный по модулю элемент

	srand(time(NULL));

	printf("Массив из %d случайных чисел:\n", SIZE);
	for (i = 0; i < SIZE; i++) {
		a[i] = rand() % 101 - 50;   // числа от -50 до +50
		printf("%d ", a[i]);
	}
	printf("\n");

	// Предполагаем, что первый элемент — минимальный по модулю
	min_abs = a[0];

	// Проверяем остальные элементы
	for (i = 1; i < SIZE; i++) {
		if (abs(a[i]) < abs(min_abs)) {
			min_abs = a[i];
		}
	}

	printf("Минимальный по модулю элемент массива: %d\n", min_abs);

	_getch();
}
*/
//ДОПОЛНИТЕЛЬНЫЕ К МАССИВАМ(55 стр)
/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 8

int main(void)
{
	setlocale(LC_ALL, "rus");
	srand(time(NULL));

	int a[N];
	int i;

	// Заполняем массив случайными числами
	printf("Исходный массив:\n");
	for (i = 0; i < N; i++) {
		a[i] = rand() % 41 - 20;   // числа от -20 до 20
		printf("%4d", a[i]);
	}

	// Уменьшаем отрицательные элементы на 1
	for (i = 0; i < N; i++) {
		if (a[i] < 0) {
			a[i] = a[i] - 1;
		}
	}

	// Вывод результата
	printf("\n\nМассив после уменьшения отрицательных элементов на 1:\n");
	for (i = 0; i < N; i++) {
		printf("%4d", a[i]);
	}

	_getch();
}
*/
/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 9   // размер массива

int main(void)
{
	setlocale(LC_ALL, "rus");
	srand(time(NULL));

	int a[N];
	int i, temp;

	// Заполняем массив случайными числами
	printf("Исходный массив:\n");
	for (i = 0; i < N; i++) {
		a[i] = rand() % 41 - 20;
		printf("%4d", a[i]);
	}

	// Меняем местами соседние элементы
	for (i = 0; i < N - 1; i += 2) {
		temp = a[i];
		a[i] = a[i + 1];
		a[i + 1] = temp;
	}

	// Вывод результата
	printf("\n\nМассив после обмена соседних элементов:\n");
	for (i = 0; i < N; i++) {
		printf("%4d", a[i]);
	}

	_getch();
}
*/
/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10   // размер массива

int main(void)
{
	setlocale(LC_ALL, "rus");
	srand(time(NULL));

	int a[N];
	int i;
	int isIncreasing = 1;  // флаг: 1 — возрастающая, 0 — нет

	// Заполняем массив случайными числами
	printf("Массив:\n");
	for (i = 0; i < N; i++) {
		a[i] = rand() % 41 - 20;
		printf("%4d", a[i]);
	}

	// Проверяем чётные индексы
	for (i = 2; i < N; i += 2) {
		if (a[i] <= a[i - 2]) {   // должен быть строго больше
			isIncreasing = 0;
			break;
		}
	}

	printf("\n");

	if (isIncreasing)
		printf("Элементы на чётных позициях образуют возрастающую последовательность.\n");
	else
		printf("Не образуют.\n");

     _getch();
}
*/
//ДВУМЕРНЫЕ МАССИВЫ(92 стр)
/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 3
#define COLS 5

int main(void)
{
	setlocale(LC_ALL, "rus");
	int a[ROWS][COLS];
	int i, j;
	int count = 0;  // счётчик отрицательных не кратных 3

	srand(time(NULL));

	// Заполняем массив случайными числами от -20 до 20
	printf("Массив %dx%d:\n", ROWS, COLS);
	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {
			a[i][j] = rand() % 41 - 20;
			printf("%4d", a[i][j]);
		}
		printf("\n");
	}

	// Подсчёт отрицательных не кратных 3 элементов
	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {
			if (a[i][j] < 0 && a[i][j] % 3 != 0) {
				count++;
			}
		}
	}

	printf("\nКоличество отрицательных не кратных 3 элементов: %d\n", count);

	_getch();
}
*/
/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 5
#define COLS 5

int main(void)
{
	setlocale(LC_ALL, "rus");
	int X[ROWS][COLS];
	int i, j;

	srand(time(NULL));

	// Заполняем матрицу случайными числами
	printf("Матрица 5x5:\n");
	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {
			X[i][j] = rand() % 41 - 20; // числа от -20 до 20
			printf("%4d", X[i][j]);
		}
		printf("\n");
	}

	// 1) Максимальный элемент 2-й строки (индекс 1)
	int maxRow2 = X[1][0];
	for (j = 1; j < COLS; j++) {
		if (X[1][j] > maxRow2)
			maxRow2 = X[1][j];
	}

	// 2) Количество чётных элементов 5-го столбца (индекс 4)
	int countEvenCol5 = 0;
	for (i = 0; i < ROWS; i++) {
		if (X[i][4] % 2 == 0)
			countEvenCol5++;
	}

	printf("\nМаксимальный элемент 2-й строки: %d\n", maxRow2);
	printf("Количество чётных элементов 5-го столбца: %d\n", countEvenCol5);

	_getch();
}
*/
/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	setlocale(LC_ALL, "rus");
	int A[5][5];
	int count = 0;

	srand(time(NULL));

	// заполнение
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) {
			A[i][j] = rand() % 31 - 10;
			printf("%4d", A[i][j]);

			if (A[i][j] >= -6 && A[i][j] <= 8 && A[i][j] % 3 == 0) {
				count++;
			}
		}
		printf("\n");
	}

	printf("\nКоличество элементов кратных 3 из интервала [-6;8] = %d\n", count);
	_getch();
}
*/
/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	setlocale(LC_ALL, "rus");
	int A[3][4];
	int countEven = 0;   // количество четных во 2-й строке
	int countNeg = 0;    // количество отрицательных в 4-м столбце

	srand(time(NULL));

	// Заполнение массива и вывод
	printf("Матрица 3x4:\n");
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 4; j++) {
			A[i][j] = rand() % 21 - 10;  // [-10..10]
			printf("%4d", A[i][j]);
		}
		printf("\n");
	}

	// Считаем четные в 2-й строке (строка номер 1)
	for (int j = 0; j < 4; j++) {
		if (A[1][j] % 2 == 0)
			countEven++;
	}

	// Считаем отрицательные в 4-м столбце (столбец номер 3)
	for (int i = 0; i < 3; i++) {
		if (A[i][3] < 0)
			countNeg++;
	}

	int result = countEven * countNeg;

	printf("\nЧетных во 2-й строке = %d\n", countEven);
	printf("Отрицательных в 4-м столбце = %d\n", countNeg);
	printf("Произведение = %d\n", result);

	_getch();
}
*/
//ДОПОЛНИТЕЛЬНЫЕ К ДВУМЕРНЫМ МАССИВАМ(60стр)
/*
#define ROWS 8          // количество строк
#define COLS 4          // количество столбцов
#define MIN -20         // минимальное случайное число
#define MAX 20          // максимальное случайное число
#define LINE 5          // какая строка выводится (1...ROWS)

int main(void)
{
	setlocale(LC_ALL, "rus");

	int a[ROWS][COLS];
	int i, j;

	srand(time(NULL));

	printf("Массив %d x %d:\n", ROWS, COLS);

	// Заполнение массива случайными числами
	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {

			a[i][j] = rand() % (MAX - MIN + 1) + MIN;
			printf("%3d ", a[i][j]);
		}
		printf("\n");
	}

	// Вывод строки LINE (индексация с 1)
	printf("\nЭлементы %d-й строки:\n", LINE);
	for (j = 0; j < COLS; j++) {
		printf("%d ", a[LINE - 1][j]);  // переводим номер строки в индекс
	}

	_getch();
}
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 2
#define COLS 5

int main(void)
{
	setlocale(LC_ALL, "rus");
	srand(time(NULL));

	int a[ROWS][COLS];
	int i, j;

	// Заполняем массив случайными 0/1
	printf("Массив %dx%d:\n", ROWS, COLS);
	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {
			a[i][j] = rand() % 2;
			printf("%d ", a[i][j]);
		}
		printf("\n");
	}

	int hasZeroColumn = 0; 

	// Проверяем каждый столбец
	for (j = 0; j < COLS; j++) { //идем по столбцам

		int allZero = 1;  // флаг: считаем, что столбец из нулей

		for (i = 0; i < ROWS; i++) { //просматриваем все элементы столбца j
			if (a[i][j] != 0) { // если не равен 0(не подходит)
				allZero = 0; //сброс
				break;
			}
		}

		if (allZero == 1) {  // если флаг не сбросился
			hasZeroColumn = 1;
			break;
		}
	}

	if (hasZeroColumn)
		printf("да\n");
	else
		printf("нет\n");

	_getch();
}

/*
#define ROWS 8
#define COLS 4
#define MIN -2     
#define MAX 2

int main(void)
{
	setlocale(LC_ALL, "rus");

	int a[ROWS][COLS];
	int i, j;
	int A;

	srand(time(NULL));

	// Ввод A
	printf("Введите число A: ");
	scanf_s("%d", &A);

	// Генерация массива
	printf("\nИсходный массив:\n");
	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {
			a[i][j] = rand() % (MAX - MIN + 1) + MIN;
			printf("%3d ", a[i][j]);
		}
		printf("\n");
	}

	// Замена последнего нуля в каждой строке
	for (i = 0; i < ROWS; i++) {
		int lastZeroIndex = -1;  // запоминаем позицию последнего нуля

		// ищем справа налево
		for (j = COLS - 1; j >= 0; j--) {
			if (a[i][j] == 0) {
				lastZeroIndex = j;
				break; 
			}
		}

		// если ноль найден — заменяем
		if (lastZeroIndex != -1) {
			a[i][lastZeroIndex] = A;
		}
	}

	// Вывод результата
	printf("\nМассив после замены:\n");
	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {
			printf("%3d ", a[i][j]);
		}
		printf("\n");
	}

	_getch();
}
*/
/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 3
#define COLS 6

int main(void)
{
	setlocale(LC_ALL, "rus");
	srand(time(NULL));

	int a[ROWS][COLS];
	int i, j;
	int sum = 0;

	// Заполнение массива случайными числами
	printf("Массив %dx%d:\n", ROWS, COLS);
	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {
			a[i][j] = rand() % 41 - 20; // числа от -20 до +20
			printf("%4d", a[i][j]);
		}
		printf("\n");
	}

	// Сумма элементов 2-го столбца (индекс 1)
	for (i = 0; i < ROWS; i++) {
		sum += a[i][1];
	}

	printf("\nСумма элементов 2-го столбца: %d\n", sum);

	_getch();
}
*/
/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 3
#define COLS 8

int main(void)
{
	setlocale(LC_ALL, "rus");
	srand(time(NULL));

	int a[ROWS][COLS];
	int i, j;
	int min;

	// Заполняем массив случайными числами
	printf("Массив %dx%d:\n", ROWS, COLS);
	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {
			a[i][j] = rand() % 41 - 20; // числа от -20 до 20
			printf("%4d", a[i][j]);
		}
		printf("\n");
	}

	// Минимум в 4-м столбце (индекс 3)
	min = a[0][3];  // берём первый элемент столбца

	for (i = 1; i < ROWS; i++) {
		if (a[i][3] < min) {
			min = a[i][3];
		}
	}

	printf("\nМинимум в 4-м столбце: %d\n", min);

	_getch();
}
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4   

int main(void)
{
	setlocale(LC_ALL, "rus");
	srand(time(NULL));

	int a[N][N];
	int b[N];   // одномерный массив для побочной диагонали
	int i, j;

	// Заполняем массив случайными числами
	printf("Массив 4x4:\n");
	for (i = 0; i < N; i++) {
		for (j = 0; j < N; j++) {
			a[i][j] = rand() % 41 - 20;
			printf("%4d", a[i][j]);
		}
		printf("\n");
	}

	// Записываем побочную диагональ
	for (i = 0; i < N; i++) {
		b[i] = a[i][N - 1 - i]; // индексы: (0,3), (1,2), (2,1), (3,0)
	}

	// Вывод результата
	printf("\nПобочная диагональ:\n");
	for (i = 0; i < N; i++) {
		printf("%d ", b[i]);
	}
	printf("");
    _getch();
}

