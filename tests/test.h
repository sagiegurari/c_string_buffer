#ifndef __TEST_H__
#define __TEST_H__

#include <stdbool.h>
#include <stddef.h>

void test_run(void (*fn)(void));
void test_fail(void);
void assert_true(bool);

void assert_num_equal(size_t, size_t);
void assert_string_equal(char *, char *);

#endif

