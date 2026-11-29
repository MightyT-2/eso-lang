#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifndef _WHITESPACE
#include "whitespace.h"
#endif
#ifndef _ERROR
#include "error.h"
#endif
#ifndef _IO
#include "io.h"
#endif

// TODO: Configure each of the options to handle their own processes
int main(int argc, char *argv[])
{
    FILE    *source_file;

    /* Shell */
    if (argc == 1)
    {
        print_help();
    }

    /* Interpreter */
    else if (strcmp(argv[1], "run") == 0)
    {
        set_file_name(argv[2]);
        io_init_file(argv[2]);

        ws_load();
        if (count_error() == 0)
        {
            if (ws_run() == 1)
            {
                print_errors();
                exit(1);
            }
        }
        else
        {
            print_errors();
            exit(1);
        }
    }
    
    /* Converter */
    else if (strcmp(argv[1], "cws") == 0 && argc > 2)
    {
        ws_convert(argv[2]);
    }

    /* Echo the Whitespace program */
    else if (strcmp(argv[1], "echo") == 0 && argc > 2)
    {
        ws_echo(argv[2]);
    }

    else
    {
        printf("Not a valid option\n");
    }

    return 0;
}