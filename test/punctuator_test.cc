//
// Copyright RIME Developers
// Distributed under the BSD License
//
#include <gtest/gtest.h>

#include <rime/gear/punctuator.h>

using namespace rime;

TEST(RimePunctConfigTest, DefaultDigitSeparatorsExcludeColon) {
  PunctConfig config;
  EXPECT_TRUE(config.is_digit_separator('.'));
  EXPECT_FALSE(config.is_digit_separator(':'));
}
