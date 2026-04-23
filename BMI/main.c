#include <stdio.h>

#define FILENAME "vysky_vahy.txt"
#define OUTPUT "obezita.txt"

typedef struct {
	int height;
	int weight;
} PERSON;

void print_line() {
	printf("-------------------------------------------\n");
}

void print_header() {
	print_line();
	printf("| index | height (cm) | weight (cm) | BMI |\n");
	print_line();
}

double calculate_bmi(int height, int weight) {
	double meters = height / 100.0;
	return weight / (meters * meters);
}

void write_to_file(FILE *file, int i, int height, int weight, double bmi) {
	fprintf(file, "| %-5d | %11d | %11d | %3.0lf |\n", i, height, weight, bmi);
}

void read_bmi_pairs() {
	FILE *file = fopen(FILENAME, "r");
	FILE *output = fopen(OUTPUT, "w");

	print_header();

	int height;
	int weight;

	int i = 0;
	while (fscanf(file, "%d %d", &height, &weight) == 2) {
		double bmi = calculate_bmi(height, weight);
		if (bmi > 30.0) {
			write_to_file(output, i, height, weight, bmi);
		}
		printf("| %-5d | %11d | %11d | %3.0lf |\n", i, height, weight, bmi);
		i++;
	}

	print_line();
	
	fclose(file);
	fclose(output);
}

int main(void) {
	read_bmi_pairs();
	return 0;
}
