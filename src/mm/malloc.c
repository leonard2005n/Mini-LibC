// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>

void *malloc(size_t size)
{
	/* TODO: Implement malloc(). */

	if (mem_list_head.next == 0)
		mem_list_init();

	void *start = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);

	int res = mem_list_add(start, size);

	if (res == -1)
		return NULL;

	return mem_list_head.prev->start;

}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */

	if (mem_list_head.next == 0)
		mem_list_init();

	void *start = mmap(NULL, size * nmemb, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);

	memset(start, 0, size* nmemb);

	int res = mem_list_add(start, size * nmemb);

	if (res == -1)
		return NULL;

	return mem_list_head.prev->start;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */

	struct mem_list *list = mem_list_find(ptr);
	long size = list->len;

	int i = mem_list_del(ptr);

	munmap(ptr, size);

	if (i == 0) {
		ptr = NULL;
	}

}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */

	struct mem_list *list = mem_list_find(ptr);

	list->start = mremap(list->start, list->len, size, MREMAP_MAYMOVE);

	return list->start;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */

	return realloc(ptr, nmemb * size);
}
