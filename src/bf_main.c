#include <string.h>
#ifndef _BRAINFRICK
#include "brainfrick.h"
#endif
#ifndef _IO
#include "io.h"
#endif
#ifndef _ERROR
#include "error.h"
#endif

int main(int argc, char *argv[])
{
	if (argc == 3)
	{
		if (strcmp(argv[1], "run") == 0)
		{
            io_init_file(argv[2]);
			bf_parse();
            if (count_error() == 0)
            {
                bf_run();
            }
            print_errors();
		}
	}

	return count_error() != 0;
}