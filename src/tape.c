#include <stdlib.h>
#include <stdio.h>
#ifndef _TAPE
#include "tape.h"
#endif
#ifndef _ERROR
#include "error.h"
#endif

#define TAPE_LENGTH 30000

typedef struct cell
{
	int64_t value;
	struct cell *p_next_cell;
	struct cell *p_prev_cell;
} CELL;

CELL *tape = 0;
CELL *curr_cell = 0;
int cell_count = 0;

void initialize_tape()
{
    cell_count++;
    tape = calloc(sizeof(CELL), 1);
    curr_cell = tape;
    return;
}

void read_cell(int64_t *value)
{
    if (tape == 0)
    {
        initialize_tape();
    }

    *value = curr_cell->value;

    return;
}

void write_cell(int64_t value)
{
    if (tape == 0)
    {
        initialize_tape();
    }

    curr_cell->value = value;

    return;
}

int move_head_left()
{
    if (tape == 0)
    {
        initialize_tape();
    }

    if (curr_cell->p_prev_cell == 0)
    {
        return end_of_tape;
    }
    curr_cell = curr_cell->p_prev_cell;

    return no_error;
}

int move_head_right()
{
    if (tape == 0)
    {
        initialize_tape();
    }

    if (curr_cell->p_next_cell == 0)
    {
        cell_count++;
        if (cell_count > TAPE_LENGTH)
        {
            return end_of_tape;
        }
        curr_cell->p_next_cell = calloc(sizeof(CELL), 1);
        curr_cell->p_next_cell->p_prev_cell = curr_cell;
    }
    curr_cell = curr_cell->p_next_cell;

    return no_error;
}

void print_tape()
{
    CELL *this_cell;
    int counter = 0;

    printf("Tape:\n");
    for (this_cell = tape; this_cell != 0; this_cell = this_cell->p_next_cell)
    {
        printf("%4d %ld\n", counter, this_cell->value);
        counter++;
    }

    return;
}
