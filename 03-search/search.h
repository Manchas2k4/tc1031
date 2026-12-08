/**
 * @file search.h
 * @author Pedro Perez
 * @brief Provides generic implementations of sequential and binary search algorithms.
 *
 * @details Contains template-based search functions (linear/sequential search, iterative
 *          binary search, and recursive binary search) for locating elements in linear
 *          containers.
 *
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 *            All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#ifndef SEARCH_H
#define SEARCH_H

#include <vector>
#include <stdexcept> 
#include "../utils/support.h"

/**
 * @brief Performs a linear (sequential) search for a target value in a vector.
 *
 * Iterates through the elements of `v` from index `0` to `v.size() - 1` and returns the
 * zero-based index of the first element equal to `key`.
 *
 * @tparam T The element type stored in the vector. Must support equality comparison (`operator==`).
 * @param v Constant reference to the vector to search.
 * @param key The target value to locate.
 * @return int The zero-based index of the first matching element, or `-1` if `key` is not found.
 *
 * @throws std::invalid_argument If the input vector `v` is empty.
 *
 * @note Time complexity is O(n) in the worst and average cases, and O(1) in the best case.
 * @note Auxiliary space complexity is O(1).
 */
template <class T>
int sequentialSearch(const std::vector<T> &v, T key) {
    if (v.empty()) {
        throw std::invalid_argument("sequentialSearch: The vector is empty.");
    }

    for (int i = 0; i < v.size(); i++) {
        if (v[i] == key) {
            return i;
        }
    }
    return -1;
}

/**
 * @brief Performs an iterative binary search for a target value in a sorted vector.
 *
 * Repeatedly divides the search interval `[low, high]` in half until `key` is found
 * or the interval becomes empty. Uses overflow-safe midpoint calculation.
 *
 * @tparam T The element type stored in the vector. Must support equality (`operator==`) and
 *           strict weak ordering (`operator<`).
 * @param v Constant reference to the sorted vector to search.
 * @param key The target value to locate.
 * @return int The zero-based index of a matching element, or `-1` if `key` is not found.
 *
 * @pre The elements in `v` must be sorted in non-decreasing (ascending) order.
 * @throws std::invalid_argument If the input vector `v` is empty.
 *
 * @note Time complexity is O(log n) and auxiliary space complexity is O(1).
 */
template <class T>
int iterativeBinarySearch(const std::vector<T> &v, T key) {
    if (v.empty()) {
        throw std::invalid_argument("iterativeBinarySearch: The vector is empty.");
    }

    int low = 0;
    int high = v.size() - 1;

    while (low <= high) {
        int mid = low + ((high - low) / 2); // Prevents overflow compared to (high + low) / 2
        if (key == v[mid]) {
            return mid;
        } else if (key < v[mid]) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return -1;
}

/**
 * @brief Performs a recursive binary search for a target value within a specified index range of a sorted vector.
 *
 * Evaluates the midpoint of `[low, high]` using overflow-safe arithmetic and recursively searches
 * either the lower half `[low, mid - 1]` or the upper half `[mid + 1, high]`.
 *
 * @tparam T The element type stored in the vector. Must support equality (`operator==`) and
 *           strict weak ordering (`operator<`).
 * @param v Constant reference to the sorted vector to search.
 * @param low The inclusive lower-bound index of the current search subarray.
 * @param high The inclusive upper-bound index of the current search subarray.
 * @param key The target value to locate.
 * @return int The zero-based index of a matching element within `[low, high]`, or `-1` if not found.
 *
 * @pre The elements in `v` within `[low, high]` must be sorted in non-decreasing (ascending) order.
 * @pre If `low <= high`, both `low` and `high` must satisfy `0 <= low <= high < static_cast<int>(v.size())`.
 * @throws std::invalid_argument If the input vector `v` is empty.
 *
 * @warning Passing `low < 0` or `high >= static_cast<int>(v.size())` when `low <= high` will result
 *          in out-of-bounds vector access (`v[mid]`).
 *
 * @note Time complexity is O(log n) and auxiliary call-stack space complexity is O(log n).
 */
template <class T>
int recursiveBinarySearch(const std::vector<T> &v, int low, int high, T key) {
    if (v.empty()) {
        throw std::invalid_argument("recursiveBinarySearch: The vector is empty.");
    }

    if (low > high) {
        return -1;
    }

    int mid = low + ((high - low) / 2); // Prevents overflow compared to (high + low) / 2

    if (key == v[mid]) {
        return mid;
    } else if (key < v[mid]) {
        return recursiveBinarySearch(v, low, mid - 1, key);
    } else {
        return recursiveBinarySearch(v, mid + 1, high, key);
    }
}

#endif /* SEARCH_H */