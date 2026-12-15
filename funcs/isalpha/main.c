#include <stdio.h>
#include "my_isalpha.h"

int main () {
	char ch = 'G';
	
	if (my_isalpha(ch)) {
		printf("True");
	} else { 
		printf("False");
	}
}
