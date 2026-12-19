#include <stdio.h>

char to_ascii_or_dot(unsigned int hex_val) {
    unsigned char b = (unsigned char)hex_val;
    if (b >= 0x20 && b <= 0x7E) {
        return (char)b;
    }
    return '.';
}

int main(int argc, char *argv[]) {
	if (argc < 2){
		return 1;
	}
	
	FILE *fb = fopen(argv[1], "rb");
	if (!fb) {
		perror("fopen");
		return 1;
	}
	char str[21];
	int byte;
	int counter = 0;
	int bytestr = 0;
	
	printf("%08X | ", bytestr);
	
	while((byte = fgetc(fb)) != EOF) {
		printf("%02X", (unsigned char)byte);
		str[counter % 20] = to_ascii_or_dot(byte);
		counter++;
		if (counter % 20 == 0) {
			str[20] = '\0';
			printf(" | %s", str); 
			putchar('\n');
			bytestr += 20;
			printf("%08X | ", bytestr);
		} else {
			putchar(' ');
		}
	}
	if (counter % 20 != 0) {
       int rem = counter % 20;
       str[rem] = '\0';
       for (int i = rem; i < 20; i++) {
           printf("   ");
       }
       printf("| %s\n", str);
	}
	fclose(fb);
	return 0;
}
