#ifndef Q_H
#define Q_H

#include <vector>

// q.h -- Merge Sort exercise
// Implement a stable, comparison-based merge sort with O(n log n)
// worst-case time and O(n) additional memory. The public entry point is
// `merge_sort` which sorts the input `std::vector<int>&` in non-decreasing
// order. The implementation should be stable.

// Sorts `arr` in non-decreasing order (stable). The grader will call this
// function; do not change its signature.
void merge_sort(std::vector<int>& arr);

// Helper: recursively sorts the half-open interval [left, right).
// Signature:
//   void merge_sort_recursive(std::vector<int>& arr,
//                             std::vector<int>& buf,
//                             size_t left, size_t right)
// Example:
//   std::vector<int> a{3, 1, 4, 2};
//   std::vector<int> buf(a.size());
//   merge_sort_recursive(a, buf, 0, a.size()); // a becomes {1,2,3,4}
void merge_sort_recursive(std::vector<int>& arr,
						  std::vector<int>& buf,
						  size_t left,
						  size_t right);

// Helper: merge two adjacent sorted subranges [left, mid) and [mid, right)
// into a single sorted, stable range. The merge result should be written
// into `buf` at indices [left, right) and then copied back into `arr`.
// Signature:
//   void merge_range(std::vector<int>& arr,
//                    std::vector<int>& buf,
//                    size_t left, size_t mid, size_t right)
// Example:
//   // arr contains sorted runs [1,3] and [2,4]
//   merge_range(arr, buf, 0, 2, 4); // arr[0..3] becomes {1,2,3,4}
void merge_range(std::vector<int>& arr,
				 std::vector<int>& buf,
				 size_t left,
				 size_t mid,
				 size_t right);

#endif  // Q_H
