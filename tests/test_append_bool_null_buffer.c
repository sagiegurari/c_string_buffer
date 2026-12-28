#include "stringbuffer.h"
#include "test.h"


void test_impl(void)
{
  assert_true(!stringbuffer_append_bool(NULL, true));
}


int main(void)
{
  test_run(test_impl);
}

