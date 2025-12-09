#ifndef SOL_2_Q_H
#define SOL_2_Q_H

#include <vector>
// q.h (Question 2)
// Counting Sort exercise.

// Sorts `arr` in non-decreasing order (stable) using counting sort.
// Complexity: O(n + k) time, O(k + n) additional memory.
// Signature:
//   void counting_sort(std::vector<int>& arr);
// Example:
//   Input: `arr = {5, 2, 5, 3}`
//   After call: `arr = {2, 3, 5, 5}`
void counting_sort(std::vector<int>& arr);

// Helpers to implement (in `q.cc`)
// Implement each helper with the exact signature below. Examples show
// expected behavior for small inputs.

// Helper that builds frequency counts for values in [min_val, max_val].
// Signature:
//   std::vector<size_t> build_counts(const std::vector<int>& arr,
//                                    int min_val, int max_val);
// Example:
//   Input: `arr = {5, 2, 5, 3}, min_val = 2, max_val = 5`
//   Return: `std::vector<size_t>{1, 1, 0, 2}`
//   (counts[0] -> value 2, counts[1] -> value 3, ...)
std::vector<size_t> build_counts(const std::vector<int>& arr,
                                  int min_val, int max_val);

// Converts counts into starting indices (prefix sums) in-place.
// Signature:
//   void prefix_sum_inplace(std::vector<size_t>& counts);
//
// Explanation:
//   This converts a frequency vector (counts per bucket) into the starting
//   index for each bucket when distributing elements into the output buffer.
//   The transformation is performed in-place: for each i,
//     starts[i] = sum_{j < i} counts[j]
//   After the call, `counts[i]` should hold the index where the first
//   element with value `min_val + i` should be placed.
//
// Examples:
// 1) Basic case with non-zero buckets
//    Input: `counts = {1, 1, 0, 2}`
//    Steps: running sums = {0, 1, 2, 2}
//    After call: `counts = {0, 1, 2, 2}`
//    Interpretation: values map to output indices as
//      bucket0 -> start at 0, bucket1 -> start at 1, bucket2 -> start at 2,
//      bucket3 -> start at 2 (two elements will be written starting at 2).
//
// 2) Single bucket
//    Input: `counts = {4}` -> After call: `counts = {0}` (all elements start at 0)
//
// 3) Buckets with zeros between values
//    Input: `counts = {0, 2, 0, 1}` -> After call: `counts = {0, 0, 2, 2}`
//    Note: bucket0 has no elements, so bucket1 starts at 0; bucket3 starts
//    after the two elements from bucket1.
//
// Implementation note: compute a running sum, replacing each counts[i]
// with the previous sum, and update the running sum by adding the original
// count.
void prefix_sum_inplace(std::vector<size_t>& counts);

// Stably distributes elements from `arr` into `buf` using `starts` and
// `min_val` as the offset.
// Signature:
//   void distribute_stable(const std::vector<int>& arr,
//                          std::vector<int>& buf,
//                          const std::vector<size_t>& starts,
//                          int min_val);
// Example:
//   Input: `arr = {5, 2, 5, 3}`, `min_val = 2`, `starts = {0, 1, 2, 2}`
//   After call: `buf = {2, 3, 5, 5}`  // stable order preserved
void distribute_stable(const std::vector<int>& arr, std::vector<int>& buf,
                       const std::vector<size_t>& starts, int min_val);

#endif  // SOL_2_Q_H
