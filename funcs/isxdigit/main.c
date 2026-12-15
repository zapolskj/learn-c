#include <stdio.h>
#include <limits.h>
#include "my_isxdigit.h"

int main() {
	for (int c = 0; UCHAR_MAX >= c; ++c)
        if (my_isxdigit(c))
            printf("%c", c);
    printf("\n");
}
