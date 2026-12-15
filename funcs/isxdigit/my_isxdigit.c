#include <stdint.h>
#include "my_isxdigit.h"

static const uint8_t hex_table[256] = {
    ['0' ... '9'] = 1,
    ['A' ... 'F'] = 1,
    ['a' ... 'f'] = 1
};

int my_isxdigit(int ch) {
	if ((unsigned int)ch > 255u) {
		return 0;	// bounds check
	}
	
	return hex_table[ch];
}
