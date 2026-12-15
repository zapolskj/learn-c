#include <stdio.h>
#include <limits.h>
#include "my_isdigit.h"

int main() {
	for (int c = 0; UCHAR_MAX >= c; ++c)
        if (my_isdigit(c))
            printf("%c", c);
    printf("\n");
}
