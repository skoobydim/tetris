#include <terminal.h>
#include <termios.h>
#include <unistd.h>

static struct termios orig_termios;