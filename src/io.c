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
int curr_line;
int cur_col;

/*****************************************************************************/
/*                                  USER IO                                  */
/*****************************************************************************/

void io_print_char(wchar_t value)
{
    printf("%lc", value);

    return;
}

void io_scan_char(wchar_t *value)
{
    scanf("%1lc", value);

    return;
}

void io_print_int(int64_t value)
{
    printf("%ld", value);

    return;
}

ERROR_CODE io_scan_int(int64_t *value)
{
    wchar_t character;
    int     is_negative;
    
    *value = 0;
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
        *value *= 10;
        *value += character - '0';
        scanf("%lc", &character);
    }
    if (is_negative)
    {
        *value = -*value;
    }

    return no_error;
}

/*****************************************************************************/
/*                                  FILE IO                                  */
/*****************************************************************************/

void io_init_file(char *file_name)
{
    file = fopen(file_name, "r");
    curr_line = 0;
    cur_col = 0;

    return;
}

char io_next_char(int *return_line, int *return_column)
{
    char character = fgetc(file);

    if (return_line != 0)
    {
        *return_line = curr_line;
    }
    if (return_column != 0)
    {
        *return_column = cur_col;
    }
    if (character == '\n')
    {
        curr_line++;
        cur_col = 0;
    }
    else
    {
        cur_col++;
    }

    return character;
}
