#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#ifndef _TAPE
#include "tape.h"
#endif
#ifndef _IO
#include "io.h"
#endif
#ifndef _BRAINFRICK
#include "brainfrick.h"
#endif
#ifndef _INSTRUCTION
#include "instruction.h"
#endif
#ifndef _ERROR
#include "error.h"
#endif

typedef enum instruction_codes
{
    instruct_right,
    instruct_left,
    instruct_inc,
    instruct_dec,
    instruct_out,
    instruct_in,
    instruct_jump_z,
    instruct_jump_nz,
	instruct_end
} INSTRUCTION_CODES;

typedef struct cell
{
    char value;
    struct cell *p_next_cell;
    struct cell *p_prev_cell;
} CELL;

/* Debug function used to step through each instruction */
void debug_step()
{
    char empty[1];

    scanf("%1c", empty);
}

char get_next_token(int *line, int *column)
{
    char next_char;

    while ((next_char = io_next_char(line, column)) != EOF && 
	       next_char != '+' && next_char != '-' &&
		   next_char != '[' && next_char != ']' &&
		   next_char != '<' && next_char != '>' &&
		   next_char != ',' && next_char != '.');

    return next_char;
}

void bf_parse()
{
    char next_char;
	int number;
	int connections[30000] = {0};
	int curr_connection = 0;
	int line;
	int column;

	do
    {
		switch((next_char = get_next_token(&line, &column)))
		{
			case '>':
				add_instruction(instruct_right, 0, 0, line, column, 0);
				break;
			case '<':
				add_instruction(instruct_left, 0, 0, line, column, 0);
				break;
			case '+':
				add_instruction(instruct_inc, 0, 0, line, column, 0);
				break;
			case '-':
				add_instruction(instruct_dec, 0, 0, line, column, 0);
				break;
			case '.':
				add_instruction(instruct_out, 0, 0, line, column, 0);
				break;
			case ',':
				add_instruction(instruct_in, 0, 0, line, column, 0);
				break;
			case '[':
				add_instruction(instruct_jump_z, 0, 0, line, column, &number);
				connections[curr_connection++] = number;
				break;
			case ']':
				add_instruction(instruct_jump_nz, 0, 0, line, column, &number);
				if (curr_connection <= 0)
				{
					log_error(unexpected_token, line, column);
				}
				add_connection(connections[--curr_connection], number);
				add_connection(number, connections[curr_connection]);
				break;
		}
    } while (next_char != EOF);

    if (curr_connection > 0)
    {
		log_error(unexpected_token, line, column);
    }
	add_instruction(instruct_end, 0, 0, 0, 0, 0);

    return;
}

void bf_run()
{
    int64_t value = 0;
	int line = 0;
	int column = 0;
	int code = 0;

	// printf("starting program\n");
	log_error(start_program(), 0, 0);
	do
    {
		get_instruct(&code, 0, &line, &column);
        switch(code)
        {
            case instruct_right:
				move_head_right();
				next_instruct(0);
				break;
			case instruct_left:
				move_head_left();
				next_instruct(0);
				break;
			case instruct_inc:
                read_cell(&value);
                write_cell(value + 1);
				next_instruct(0);
                break;
			case instruct_dec:
                read_cell(&value);
                write_cell(value - 1);
				next_instruct(0);
                break;
            case instruct_out:
                read_cell(&value);
                io_print_char(value);
				next_instruct(0);
                break;
            case instruct_in:
                io_scan_char((wchar_t *)&value);
                write_cell(value);
				next_instruct(0);
                break;
			case instruct_jump_z:
				read_cell(&value);
				next_instruct(value == 0);
				break;

			case instruct_jump_nz:
				read_cell(&value);
				next_instruct(value != 0);
				break;
        }

		/* Debug */
		// printf("code: %d; value: %ld; line: %d; column: %d;\n", code, value, line, column);
		// print_tape();
		// debug_step();

	}
    while (code != instruct_end && count_error() == 0);

    return;
}
