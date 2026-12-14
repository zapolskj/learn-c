#include <stdint.h>
#include "my_isalpha.h"

static const uint8_t alnum_table[256] = {
    ['A' ... 'Z'] = 1, // 'A'..'Z'
    ['a' ... 'z'] = 1  // 'a'..'z'
};

int my_isalpha(int ch) {
	if (ch < 0 || ch > 255) {
		return 0;				// bounds checking (eof -1)
	}
	return alnum_table[ch];
}
