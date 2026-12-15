#include <stdint.h>
#include "my_isalpha.h"

static const uint8_t alnum_table[256] = {
    ['A' ... 'Z'] = 1,
    ['a' ... 'z'] = 1
};

int my_isalpha(int ch) {
	if ((unsigned int)ch > 255u) {
		return 0;				// bounds check
	}
	return alnum_table[ch];
}
