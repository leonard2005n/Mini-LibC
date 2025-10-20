// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */

	int i = 0;
	while (source[i]) {
		destination[i] = source[i];
		i++;
	}
	destination[i] = 0;
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	for (int i = 0; i < (int)len; i++) {
		destination[i] = source[i];
	}

	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	int i = 0, j = 0;
	while (destination[j])
		j++;

	while (source[i]) {
		destination[i + j] = source[i];
		i++;
	}
	destination[i + j] = 0;

	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	int i = 0, j = 0;
	while (destination[j])
		j++;

	for (i = 0; i < (int)len; i++) {
		destination[i + j] = source[i];
	}
	destination[i + j] = 0;

	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
	int i = 0;
	while (str1[i] && str2[i]) {
		if (str1[i] > str2[i])
			return 1;

		if (str1[i] < str2[i])
			return -1;

		i++;
	}

	// For the diff case
	if (!str1[i] && str2[i])
		return -1;

	if (str1[i] && !str2[i])
		return 1;

	return 0;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	for (int i = 0; i < (int)len; i++) {
		if (str1[i] > str2[i])
			return 1;

		if (str1[i] < str2[i])
			return -1;
	}

	return 0;
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */
	const char *p = str;

	while (p[0] != 0) {
		if (p[0] == c)
			return (char *)p;

		p++;
	}

	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	int len = strlen(str) - 1;
	const char *p = str + len;

	while (len >= 0) {
		if (p[0] == c)
			return (char *)p;

		len--;
		p--;
	}

	return NULL;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	const char *p = haystack;
	int len = strlen(needle);


	while (p[0] != 0) {
		if (strncmp(p, needle, len) == 0)
			return (char *)p;

		p++;
	}

	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	char *p = strrchr(haystack, needle[0]);
	int len = strlen(needle);

	if (p == NULL)
		return NULL;

	while (p >= haystack) {
		if (strncmp(p, needle, len) == 0)
			return p;

		p--;
	}

	return NULL;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */

	strncpy(destination, source, num);

	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */
	strncpy(destination, source, num);

	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	int res = strncmp(ptr1, ptr2, num);

	return res;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */
	char *vect = source;

	for (int i = 0; i < (int)num; i++) {
		vect[i] = value;
	}

	return source;
}
