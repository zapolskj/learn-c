#include <stdint.h>
#include "my_isalpha.h"

static const uint8_t nums_table[256] = {
    ['0' ... '9'] = 1
};

int my_isalpha(int ch) {
	if ((unsigned int)ch > 255u) {
		return 0;				// bounds check
	}
	return nums_table[ch];
}
