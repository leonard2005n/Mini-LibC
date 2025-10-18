// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int open(const char *filename, int flags, ...)
{
	/* TODO: Implement open system call. */
	va_list args;

	va_start(args, flags);
	long x = va_arg(args, long);
	va_end(args);

	long ret = syscall(2, filename, flags, x);

	if (ret < 0) {
		errno = -ret;
		return -1;
	}
	
	return ret;
}
