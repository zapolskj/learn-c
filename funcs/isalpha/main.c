#include <stdio.h>
#include <limits.h>
#include "my_isalpha.h"

int main() {
	for (int c = 0; UCHAR_MAX >= c; ++c)
        if (my_isalpha(c))
            printf("%c", c);
    printf("\n");
}
