#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
	if (argc > 1) {	
		if (strcmp(argv[1], "--help") == 0) {
			printf(
			"Использование: pwd [ПАРАМЕТР]…\n"
			"Печатает полное имя текущего рабочего каталога.\n"
			"\n"
			"\t-L, --logical   использовать переменную PWD из окружения, даже если она содержит символические ссылки\n"
			"\t-P, --physical  разрешать все символические ссылки\n"
			"\t    --help     показать эту справку и выйти\n"
			"\t    --version  показать информацию о версии и выйти\n"
			"\n"
			"Если параметр не указан, то предполагается -P.\n"
			);
			if (fclose(stdout) != 0) {
				return 1;
			}
			return 0;
		} else
		if (strcmp(argv[1], "--version") == 0) {
			printf(
			"my_pwd 1.0\n"
			"Written by zapolskj\n"
			);
			if (fclose(stdout) != 0) {
				return 1;
			}
			return 0;
		}
		
		for (int i = 1; i < argc; i++) {
			if (strcmp(argv[i], "-L") == 0 || strcmp(argv[i], "--logical") == 0) {
				const char *pwd = getenv("PWD");
				
				printf("%s\n", pwd);
			} else
			if (strcmp(argv[i], "-P") == 0 || strcmp(argv[i], "--physical") == 0) {
				char buf[PATH_MAX];
				getcwd(buf, sizeof(buf));
				printf("%s\n", buf);
			}
		}
	} else {
		char buf[PATH_MAX];
		getcwd(buf, sizeof(buf));
		printf("%s\n", buf);
		return 0;
	}
    
	return 1;
}
