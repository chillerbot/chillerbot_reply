#pragma once

void _test_ok();
void _test_fail();
int _expect_streq(const char *Actual, const char *Expected, int Line, const char *pFilename);
int _expect_eq(int Actual, int Expected, int Line);
int _expect_true(bool Actual, int Line);
int _expect_false(bool Actual, int Line);
int _expect_float_eq(float Actual, float Expected, int Line);

#define EXPECT_STREQ(actual, expected) _expect_streq(actual, expected, __LINE__, __FILE__);
#define EXPECT_EQ(actual, expected) _expect_eq(actual, expected, __LINE__);
#define EXPECT_TRUE(actual) _expect_true(actual, __LINE__);
#define EXPECT_FALSE(actual) _expect_false(actual, __LINE__);
#define EXPECT_FLOAT_EQ(actual, expected) _expect_float_eq(actual, expected, __LINE__);
