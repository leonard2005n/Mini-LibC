#include <internal/syscall.h>
#include <stdlib.h>
#include <time.h>
#include <stddef.h>
#include <errno.h>

unsigned int sleep(unsigned int sleep)
{
	struct timespec wait = {sleep, 0};

	nanosleep(&wait, NULL);

	return 0 ;
}
