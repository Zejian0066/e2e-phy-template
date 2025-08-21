#include <gtest/gtest.h>
#include "hello.h"

TEST(HelloSuite, Basic) {
  EXPECT_EQ(greet("World"), "Hello, World");
}
