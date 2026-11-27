#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

#define BUFF_SIZE 8

int main() {
	FILE * fptr;

	fptr = fopen("messages.txt", "rb");

	char schar[BUFF_SIZE];
	
	char current_line[100];

	int current_len = 0;

	size_t bytes_read;

	while((bytes_read = fread(schar, sizeof( char ), BUFF_SIZE, fptr)) > 0) {
		for(size_t i = 0; i < bytes_read; i++) {
			if(schar[i] == '\n') {
				current_line[current_len] = '\0';

				printf("read: %s\n", current_line);

				current_len = 0;
			}else {
				current_line[current_len] = schar[i];
				current_len++;
			}
		}
	}

	if(current_len > 0) {
		current_line[current_len] = '\0';
		printf("read: %s\n", current_line);
	}

	fclose(fptr);

	return EXIT_SUCCESS;
}
