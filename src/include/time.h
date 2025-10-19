#pragma once

struct timespec
{
	long tv_sec;
	long tv_nsec;
};


int nanosleep (const struct timespec *a, const struct timespec *b);

unsigned int sleep(unsigned int sleep);
