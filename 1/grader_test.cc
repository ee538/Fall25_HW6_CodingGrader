#include <algorithm>
#include <random>
#include <vector>

#include "gtest/gtest.h"
#include "q.h"

// Tests for merge_sort.

TEST(MergeSortTest, EmptyVector) {
  std::vector<int> v;
  merge_sort(v);
  EXPECT_TRUE(v.empty());
}

TEST(MergeSortTest, SingleElement) {
  std::vector<int> v{42};
  merge_sort(v);
  EXPECT_EQ(v.size(), 1u);
  EXPECT_EQ(v[0], 42);
}

TEST(MergeSortTest, AlreadySorted) {
  std::vector<int> v{1, 2, 2, 3, 5, 8};
  std::vector<int> expected = v;
  merge_sort(v);
  EXPECT_EQ(v, expected);
}

TEST(MergeSortTest, ReverseSorted) {
  std::vector<int> v{9, 7, 5, 3, 1, 0};
  std::vector<int> expected = v;
  std::stable_sort(expected.begin(), expected.end());
  merge_sort(v);
  EXPECT_EQ(v, expected);
}

TEST(MergeSortTest, RandomWithDuplicates) {
  std::vector<int> v = {5, 1, 3, 3, 2, 8, 5, 1, 0, 7, 3};
  std::vector<int> expected = v;
  std::stable_sort(expected.begin(), expected.end());
  merge_sort(v);
  EXPECT_EQ(v, expected);
}

TEST(MergeSortTest, LargeRandom) {
  std::mt19937_64 rng(12345);
  std::uniform_int_distribution<int> dist(-1000, 1000);
  std::vector<int> v(1000);
  for (auto& x : v) x = dist(rng);
  std::vector<int> expected = v;
  std::stable_sort(expected.begin(), expected.end());
  merge_sort(v);
  EXPECT_EQ(v, expected);
}
