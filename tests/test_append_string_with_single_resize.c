#include "stringbuffer.h"
#include "test.h"
#include <stdlib.h>


void test_impl(void)
{
  struct StringBuffer *buffer = stringbuffer_new_with_options(10, true);

  assert_true(stringbuffer_append_string(buffer, "12345"));
  assert_true(stringbuffer_append_string(buffer, "abcde"));
  assert_true(stringbuffer_append_string(buffer, "ABCDE"));

  assert_num_equal(stringbuffer_get_initial_size(buffer), 10);
  assert_num_equal(stringbuffer_get_content_size(buffer), 15);
  assert_num_equal(stringbuffer_get_max_size(buffer), 20);

  char *content = stringbuffer_to_string(buffer);
  assert_string_equal(content, "12345abcdeABCDE");

  stringbuffer_release(buffer);
  free(content);
}


int main(void)
{
  test_run(test_impl);
}

