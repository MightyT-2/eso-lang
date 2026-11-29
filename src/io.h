#include <stdint.h>
#include <stddef.h>
#ifndef _ERROR
#include "error.h"
#endif

#define _IO

ERROR_CODE io_scan_int(int64_t *value);
void io_print_char(wchar_t value);
void io_scan_char(wchar_t *value);
void io_print_int(int64_t value);

void io_init_file(char *file_name);

char io_next_char(int *return_line, int *return_column);
