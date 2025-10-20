#include <internal/syscall.h>
#include <stdlib.h>
#include <time.h>
#include <stddef.h>
#include <errno.h>

int nanosleep(const struct timespec *a, const struct timespec *b)
{
	syscall(35, a, b);

	return 0;
}
