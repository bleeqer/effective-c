#include <stdio.h>
#include <stdlib.h>

int main() {
	
	if (printf("%s", "Hello, world!") < 0) {
		return EXIT_FAILURE;
	}
	
	return EXIT_SUCCESS;
}
