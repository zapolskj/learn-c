#include <stdio.h>
#include "args.h"

static void help(void) {
	printf("help\n");
}

static const opt_t opts[] = {
	{ "--help", help }
};

int main(int argc, char *argv[]) {
	parse_args(argc, argv, opts);
	return 0;
}
