//Вариант 15.
//Имеется массив из ID пользователей.Используя алгоритм смещения на N
//разрядов влево(<< ) зашифровать элементы массива.Выполнить расшифровку
//элементов массива с помощью операции >>.

#include <iostream>

int main()
{
	setlocale(LC_ALL, "");
	int array[10];
	int N, p;

	for (int i = 0; i < 10; ++i) {
		printf("Введите переменную в масиве: \n%i :=  ", i);
		scanf_s("%i", &array[i]);
	}

	for (int i = 0; i < 10; ++i) printf("%i,", array[i]);

	printf("\n===============================\n");

	printf("Напишите число сдвига: \n N = ");
	scanf_s("%i", &N);
	printf("\n===============================\n");

	for (int i = 0; i < 10; ++i) array[i] = array[i] << N;
	for (int i = 0; i < 10; ++i) printf("%i",array[i]);

	printf("теперь обратно: \n ===============================\n");

	for (int i = 1; i < 10; ++i) array[i] = array[i] >> N;
	for (int i = 0; i < 10; ++i) printf("%i,", array[i]);
}
int main() {
	int N;
	char str[10];

	for (int i = 0; i < 10; ++i) {
		printf("Введите переменную в масиве: \n%i :=  ", i);
		scanf_s("%i", &str[i]);
	}
	for (int i = 0; i < 10; ++i) printf("%i,", str[i]);

}