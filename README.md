# Digital Clock

A simple command-line digital clock written in C.

The program gets the current local time from the system and continuously displays the hours, minutes, and seconds. The clock updates once every second.

## Example

```text
DIGITAL CLOCK

19:42:15

Concepts Practiced
time.h
time_t
struct tm
time()
localtime()
while loops
sleep()
fflush()
Formatted output with %02d
Boolean variables with stdbool.h
How to Compile

Using GCC:

gcc main.c -o digital-clock

Run:

./digital-clock

Press Ctrl+C to stop the program.

Platform

Developed and tested on Linux (openSUSE).

Author

Maxim