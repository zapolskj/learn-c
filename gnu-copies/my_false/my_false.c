#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc == 2) {
		if (strcmp(argv[1], "--help") == 0) {
			printf(
			"Использование: false [ игнорируемые аргументы командной строки ]\n"
			"\tили:    false ПАРАМЕТР\n\n"
			"Завершает работу с кодом состояния, означающем неуспешное выполнение.\n"
			"\t--help     показать эту справку и выйти\n"
			"\t--version  показать информацию о версии и выйти\n"
			);
			if (fclose(stdout) != 0) {
				return 1;
			}
		}
		else if (strcmp(argv[1], "--version") == 0) {
			printf(
			"my_false 1.0\n"
			"Written by zapolskj\n"
			);
			if (fclose(stdout) != 0) {
				return 1;
			}
		}
	}
    return 1;
}
