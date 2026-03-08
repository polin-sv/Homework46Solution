#include "logic.h"

int find_missing(int array[DEFAULT_SIZE], int length) {

	int result = 0;

	for (int i = 0; i < length; i++)
	{
		for (int j = 1; j <= length; j++)
		{
			if (i != j) {
				result = j;
			}
			else {
				result = 0;
			}
		}
	}

	return result;
}