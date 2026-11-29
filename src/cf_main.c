#ifndef _CHEF
#include "chef.h"
#endif

int main(int argc, char *argv[])
{
	if (argc == 3)
	{
		if (strcmp(argv[1], "run") == 0)
		{
            io_init_file(argv[2]);
			cf_parse();
            if (count_error() == 0)
            {
                cf_run();
            }
            print_errors();
		}
	}

	return count_error() != 0;
}
