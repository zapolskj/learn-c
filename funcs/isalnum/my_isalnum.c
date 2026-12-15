#include <stdint.h>
#include "my_isalnum.h"

static const uint8_t lnum_table[256] = {
    ['0' ... '9'] = 1,
    ['A' ... 'Z'] = 1,
    ['a' ... 'z'] = 1
};

int my_isalnum(int ch) {
	if ((unsigned int)ch > 255u) {
		return 0;	// bounds check
	}
	
	return lnum_table[ch];
}
