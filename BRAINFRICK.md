# Brainfrick

Brainfrick operates on a tape of memory cells, each initially set to zero. The length of the tape is 30,000 cells. There is a pointer, initially pointing to the first memory cell. The commands are:

| Command | Description                                                        |
| ------- | ------------------------------------------------------------------ |
| >       | Move the pointer to the right                                      |
| <       | Move the pointer to the left                                       |
| +       | Increment the memory cell at the pointer                           |
| -       | Decrement the memory cell at the pointer                           |
| .       | Output the character signified by the cell at the pointer          |
| ,       | Input a character and store it in the cell at the pointer          |
| \[      | Jump past the matching \] if the cell at the pointer is 0          |
| \]      | Jump back to the matching \[ if the cell at the pointer is nonzero |

All characters other than ><+-.,[] should be considered comments and ignored.
