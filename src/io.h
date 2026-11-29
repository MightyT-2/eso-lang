#include <stdint.h>
#include <stddef.h>
#ifndef _ERROR
#include "error.h"
#endif

#define _IO

ERROR_CODE scan_int(int64_t *return_int);
void print_char(wchar_t character);
void scan_char(wchar_t *character);
void print_int(int64_t integer);

void init_file(char *file_name);

char file_next_char(int *return_line, int *return_column);
