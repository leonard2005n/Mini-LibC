#include <internal/syscall.h>
#include <stdlib.h>
#include <time.h>
#include <stddef.h>
#include <errno.h>

int nanosleep (const struct timespec *a, const struct timespec *b)
{
	long res = syscall(23, a, b);

	if (res < 0) {
		errno =  -res;
		return -1;
	}

	return 0;
}
