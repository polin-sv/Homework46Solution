#include "logic.h"

int main() {
	int array [10] {1,2,3,4,5,6,8,9,10};
	int length = 10;

	/*do {
		system("cls");
		cout << "input length of array:";
		cin >> length;
	} while (length <= 0);

	cout << "input your array elements: ";
	for (int i = 0; i < length; i++)
	{
		cin >> array[i];
	}*/

	cout << find_missing(array, length);

	return 0;
}