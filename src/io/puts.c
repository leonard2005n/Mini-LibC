#include <internal/io.h>
#include <internal/syscall.h>
#include <internal/types.h>
#include <errno.h>
#include <string.h>
#include <stdio.h>

int puts(const char *str)
{
	long res = write(1, str, strlen(str));

	if (res == 0) {
		return -1;
	}

	char *a = "\n";

	write(1, a, 1);

	return res;
}
