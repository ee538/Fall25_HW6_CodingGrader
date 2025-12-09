#include <algorithm>
#include <set>
#include <vector>

#include "gtest/gtest.h"
#include "q.h"

// Tests for permute_unique (permutations with duplicates)

// We sort vectors of permutations directly with `std::sort` for
// deterministic comparison; no separate helper required.

TEST(PermutationTest, Empty) {
  std::vector<int> v;
  auto out = permute_with_duplicates(v);
  EXPECT_TRUE(out.empty());
}

TEST(PermutationTest, Single) {
  std::vector<int> v{1};
  auto out = permute_with_duplicates(v);
  std::vector<std::vector<int>> expected{{1}};
  EXPECT_EQ(out, expected);
}

TEST(PermutationTest, NoDuplicates) {
  std::vector<int> v{1, 2, 3};
  auto out = permute_with_duplicates(v);
  std::vector<std::vector<int>> expected;
  expected.push_back({1, 2, 3});
  expected.push_back({1, 3, 2});
  expected.push_back({2, 1, 3});
  expected.push_back({2, 3, 1});
  expected.push_back({3, 1, 2});
  expected.push_back({3, 2, 1});
  std::sort(out.begin(), out.end());
  std::sort(expected.begin(), expected.end());
  EXPECT_EQ(out, expected);
}

TEST(PermutationTest, WithDuplicates) {
  std::vector<int> v{1, 1, 2};
  auto out = permute_with_duplicates(v);
  std::vector<std::vector<int>> expected{{1, 1, 2}, {1, 2, 1}, {2, 1, 1}};
  std::sort(out.begin(), out.end());
  std::sort(expected.begin(), expected.end());
  EXPECT_EQ(out, expected);
}

TEST(PermutationTest, LargerWithDuplicates) {
  std::vector<int> v{2, 2, 1, 1};
  auto out = permute_with_duplicates(v);
  // expected size is 6 = 4! / (2!*2!)
  EXPECT_EQ(out.size(), 6u);
  // verify uniqueness
  std::set<std::vector<int>> uniq(out.begin(), out.end());
  EXPECT_EQ(uniq.size(), out.size());
}
