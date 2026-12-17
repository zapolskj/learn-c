#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/stat.h>
#include <stdbool.h>
#include "args.h"

static void help(void) {
	printf(
	"Использование: pwd [ПАРАМЕТР]…\n"
	"Печатает полное имя текущего рабочего каталога.\n"
	"\n"
	"  -L,  --logical  использовать переменную PWD из окружения, даже если она содержит символические ссылки\n"
	"  -P,  --physical разрешать все символические ссылки\n"
	"       --help     показать эту справку и выйти\n"
	"       --version  показать информацию о версии и выйти\n"
	"\n"
	"Если параметр не указан, то предполагается -P.\n"
	);
	if (fclose(stdout) != 0) {
		exit(EXIT_FAILURE);
	}
}

static void version(void) {
	printf(
	"my_pwd 1.0\n"
	"written by zapolskj\n"
	);
	if (fclose(stdout) != 0) {
		exit(1);
	}
}

static void physical(void) {
	char *cwd = getcwd(NULL, 0);
    if (cwd == NULL) {
        perror("pwd");
        exit(EXIT_FAILURE);
    }
    printf("%s\n", cwd);
    free(cwd);
}

static void logical(void) {
    const char *pwd = getenv("PWD");

    if (pwd == NULL || pwd[0] != '/') {
        goto fallback;
    }
    const char *p = pwd;
    while (*p != '\0') {
        if (*p == '/') {
            p++;
            if (*p == '.' && (p[1] == '\0' || p[1] == '/' ||
               (p[1] == '.' && (p[2] == '\0' || p[2] == '/')))) {
                goto fallback;
            }
        } else {
            p++;
        }
    }
    struct stat st_env, st_dot;
    if (stat(pwd, &st_env) != 0 || stat(".", &st_dot) != 0) {
        goto fallback;
    }

    if (st_env.st_dev != st_dot.st_dev || st_env.st_ino != st_dot.st_ino) {
        goto fallback;
    }
    printf("%s\n", pwd);
    return;

fallback:
    physical();
}


// options table
static const opt_t opts[] = {
	{ "--help", help, true },
	{ "--version", version, true },
	{ "--physical", physical, false },
	{ "--logical", logical, false }
};

int main(int argc, char *argv[]) {
	if (argc > 1) {
		parse_args(argc, argv, opts);		// parse args
	} else {
		physical();
	}
	return 0;
}
