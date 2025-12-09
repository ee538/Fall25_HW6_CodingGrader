#include <algorithm>
#include <random>
#include <vector>

#include "gtest/gtest.h"
#include "q.h"

// Tests for counting_sort.

TEST(CountingSortTest, Empty) {
  std::vector<int> v;
  counting_sort(v);
  EXPECT_TRUE(v.empty());
}

TEST(CountingSortTest, Single) {
  std::vector<int> v{7};
  counting_sort(v);
  EXPECT_EQ(v.size(), 1u);
  EXPECT_EQ(v[0], 7);
}

TEST(CountingSortTest, MixedValues) {
  std::vector<int> v{5, -1, 3, -1, 0, 5, -10, 3};
  std::vector<int> expected = v;
  std::stable_sort(expected.begin(), expected.end());
  counting_sort(v);
  EXPECT_EQ(v, expected);
}

TEST(CountingSortTest, AlreadySorted) {
  std::vector<int> v{-5, -2, 0, 1, 2, 3};
  std::vector<int> expected = v;
  counting_sort(v);
  EXPECT_EQ(v, expected);
}

TEST(CountingSortTest, ReverseSorted) {
  std::vector<int> v{10, 5, 0, -1, -3, -20};
  std::vector<int> expected = v;
  std::stable_sort(expected.begin(), expected.end());
  counting_sort(v);
  EXPECT_EQ(v, expected);
}

TEST(CountingSortTest, LargeRandom) {
  std::mt19937 rng(2025);
  std::uniform_int_distribution<int> dist(-100000, 100000);
  std::vector<int> v(2000);
  for (auto &x : v) {
    x = dist(rng);
  }
  std::vector<int> expected = v;
  std::stable_sort(expected.begin(), expected.end());
  counting_sort(v);
  EXPECT_EQ(v, expected);
}
