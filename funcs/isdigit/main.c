#include <stdio.h>
#include "my_isdigit.h"

int main () {
	char ch = '0';
	
	if (my_isdigit(ch)) {
		printf("True");
	} else { 
		printf("False");
	}
}
