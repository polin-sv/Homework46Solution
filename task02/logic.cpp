#include "logic.h"

int count_multiples_3() {
	int sum = 0;

	for (int i = 0; i < 1000; i++)
	{
		if (i % 3 == 0) {
			sum += i;
		}
	}

	return sum;
}
int count_multiples_5() {
	int sum = 0;

	for (int i = 0; i < 1000; i++)
	{
		if (i % 5 == 0) {
			sum += i;
		}
	}

	return sum;
}
int count_multiples_3and5() {
	int sum = 0;

	for (int i = 0; i < 1000; i++)
	{
		if (i % 3 == 0 && i % 5 == 0) {
			sum += i;
		}
	}

	return sum;
}
int sum() {

	int sum = count_multiples_3() + count_multiples_5() - count_multiples_3and5();

	return sum;
}