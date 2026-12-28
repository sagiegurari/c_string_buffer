#include "stringbuffer.h"
#include "test.h"


void test_impl(void)
{
  assert_true(!stringbuffer_append_int(NULL, 1));
}


int main(void)
{
  test_run(test_impl);
}

