#include <stdio.h>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#ifndef _ERROR
#include "error.h"
#endif
#ifndef _IO
#include "io.h"
#endif

FILE *file;
int line;
int column;

void print_char(wchar_t character)
{
    printf("%lc", character);

    return;
}

void scan_char(wchar_t *character)
{
    scanf("%1lc", character);

    return;
}

void print_int(int64_t integer)
{
    printf("%ld", integer);

    return;
}

ERROR_CODE scan_int(int64_t *return_int)
{
    wchar_t character;
    int     is_negative;
    
    *return_int = 0;
    scanf("%lc", &character);
    if ((character == '-'))
    {
        is_negative = 1;
        scanf("%lc", &character);
    }
    else
    {
        is_negative = 0;
    }
    while (character != '\n')
    {
        if (character < '0' || character > '9')
        {
            return bad_input;
        }
        *return_int *= 10;
        *return_int += character - '0';
        scanf("%lc", &character);
    }
    if (is_negative)
    {
        *return_int = -*return_int;
    }

    return no_error;
}

void init_file(char *file_name)
{
    file = fopen(file_name, "r");
    line = 0;
    column = 0;

    return;
}

char file_next_char(int *return_line, int *return_column)
{
    char character = fgetc(file);

    if (return_line != 0)
    {
        *return_line = line;
    }
    if (return_column != 0)
    {
        *return_column = column;
    }
    if (character == '\n')
    {
        line++;
        column = 0;
    }
    else
    {
        column++;
    }

    return character;
}
