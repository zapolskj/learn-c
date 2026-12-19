#include <stdio.h>
#include <string.h>
#include "args.h"

static int ERRCODE = 0;

static void copy_stdin(void) {
	int ch;
	
	while((ch = getchar()) != EOF) {
		putchar(ch);
	}
}

static void read_file(const char *path) {
	FILE *fp = fopen(path, "r");
	if (!fp) {
        perror(path);
        ERRCODE = 1;
        return;
    }
    
    char buf[4096];
	size_t n;

	while ((n = fread(buf, 1, sizeof(buf), fp)) > 0) {
    if (fwrite(buf, 1, n, stdout) < n) {
        perror("stdout");
        ERRCODE = 1;
        break;
		}	
	}

	if (ferror(fp)) {
		perror(path);
		ERRCODE = 1;
	}	

	if (fclose(fp) != 0) {
		perror(path);
		ERRCODE = 1;
	}
}


static const opt_t opts[] = {
	{ "-", copy_stdin, false}
};

int main(int argc, char *argv[]) {
	if (argc > 1) {
		parse_args(argc, argv, opts, read_file);
	} else {
		copy_stdin();
	}
	return ERRCODE;
}
