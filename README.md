_Este proyecto ha sido creado como parte del currículo de 42 por pearredo_

# Description

The project "get_next_line" is a coding exercise that involves creating a function that returns a line from a file descriptor each time it is called. The bonus part of the function should be able to handle multiple file descriptors simultaneously using just one static variable.

# Instructions

## Compilation
To compile the project, use the following command:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 <files>.c
```
Make sure to replace `42` with the desired buffer size.
## Usage
Include the header file in your source code:
```c
#include "get_next_line.h"
```
Call the function `get_next_line` with a file descriptor as an argument:
```c
char *line = get_next_line(fd);
```
The function will return the next line from the file associated with the file descriptor `fd`. If there are no more lines to read, it will return `NULL`.
## Bonus Part
The bonus part of the project requires handling multiple file descriptors simultaneously. The function should maintain separate buffers for each file descriptor using a single static variable.

# Resources

- [Youtube explanation for open, read, and close system calls](https://www.youtube.com/watch?v=MtqFZRXaeM0)
- [gitbook link](https://42-cursus.gitbook.io/guide/1-rank-01/get_next_line)
- [Youtube explanation for get_next_line](https://www.youtube.com/watch?v=-Mt2FdJjVno)
- AI tools: used for brainstorming and code optimization (e.g., ChatGPT, GitHub Copilot), but all code was written and reviewed by me to ensure understanding and originality. I specially used AI to help me optimize memory management and edge case handling.

# Extra: Algorithm Explanation

The algorithm used for this project is based on reading from a file descriptor in chunks defined by `BUFFER_SIZE`, storing the read data in a static buffer, and extracting lines one by one until the end of the file is reached.

I use a static stash to keep any leftover data between calls. Each time the function is called, I read from the file into a temporary buffer and append that buffer to the stash until I either find a newline or reach EOF. This lets me correctly assemble full lines even when BUFFER_SIZE is small.

When a newline is found (or when no more data is available), I call extract_line() to split the stash into two parts: The line I return, and the leftover content, which becomes the new stash.

If the new stash is empty, I free it so I don’t waste memory. I also handle read errors, empty results, and EOF cases deliberately to avoid leaks or undefined behaviour.

Overall, this algorithm ensures I return exactly one complete line per call, read only what’s necessary, and keep memory usage under control.
