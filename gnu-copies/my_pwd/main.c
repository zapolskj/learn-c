#include <stdio.h>
#include "args.h"

static void help(void) {
	printf("help\n");
}

static void test(void) {
	printf("test\n");
}

static const opt_t opts[] = {
	{ "--help", help, true },
	{ "--test", test, false}
};

int main(int argc, char *argv[]) {
	parse_args(argc, argv, opts);
	return 0;
}
