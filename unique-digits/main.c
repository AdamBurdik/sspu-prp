#include <stdio.h>
#define INPUT_IMPLEMENTATION
#include "input.h"

int get_unique_digit_count(
	int number,
	int *array
) {
	while (number > 0) {
		int digit = number % 10;
		array[digit] += 1;
		number /= 10;
	}
}

int main(void) {
	

	int input = get_int("Enter input: ");

	int array[10] = {0};
	get_unique_digit_count(input, array);
	for (int i = 0; i < 10; i++) {
		printf("%d | %dx\n", i, array[i]);
	}
	return 0;
}
