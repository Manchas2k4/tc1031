/**
 * @file support.h
 * @brief Provides common primitive type aliases and generic serialization utilities for arrays and vectors.
*
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 *            All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#ifndef SUPPORT_H
#define SUPPORT_H

#include <cstddef>
#include <sstream>
#include <string>
#include <vector>

/**
 * @namespace types
 * @brief Defines concise type aliases for commonly used built-in integer types.
 */
namespace types {
  using uchar = unsigned char;    ///< Alias for an unsigned 8-bit character/byte type.
  using uint = unsigned int;     ///< Alias for a standard unsigned integer type.
  using ulong = unsigned long;    ///< Alias for an unsigned long integer type.
  using lli = long long int;     ///< Alias for a signed 64-bit (or wider) long long integer type.
}

/**
 * @namespace stringify
 * @brief Contains generic template functions for converting linear containers into formatted strings.
 */
namespace stringify {
  /**
   * @brief Serializes a C-style array into a comma-separated string enclosed in square brackets.
   *
   * Iterates over the first `size` elements of `A` and formats them using `std::stringstream`
   * in the form `[e_0, e_1, ..., e_{size-1}]`. Returns `"[]"` if the array pointer is null
   * or `size` is non-positive.
   *
   * @tparam T The element type stored in the array. Must support stream insertion (`operator<<` with `std::ostream`).
   * @param A Pointer to the constant array of elements to format.
   * @param size The number of elements to read from `A`.
   * @return std::string A bracketed, comma-separated string representation of the array, or `"[]"` if empty/null.
   *
   * @pre If `A != nullptr` and `size > 0`, `A` must point to a valid allocated buffer of at least `size` elements.
   * @note Time and space complexity are O(size).
   */
  template <class T>
  std::string arr2str(const T *A, int size) {
    if (A == nullptr || size <= 0) {
      return std::string("[]");
    }

    std::stringstream aux;
    aux << "[" << A[0];
    for (int i = 1; i < size; i++) {
      aux << ", " << A[i];
    }
    aux << "]";
    return aux.str();
  }

  /**
   * @brief Serializes a `std::vector` into a comma-separated string enclosed in square brackets.
   *
   * Formats all elements of `v` using `std::stringstream` in the form `[v_0, v_1, ..., v_{n-1}]`.
   * Returns `"[]"` if the vector is empty.
   *
   * @tparam T The element type stored in the vector. Must support stream insertion (`operator<<` with `std::ostream`).
   * @param v Constant reference to the vector to format.
   * @return std::string A bracketed, comma-separated string representation of the vector, or `"[]"` if empty.
   *
   * @note Time and space complexity are O(v.size()).
   */
  template <class T>
  std::string vec2str(const std::vector<T> &v) {
    if (v.empty()) {
      return std::string("[]");
    }

    std::stringstream aux;
    aux << "[" << v[0];
    for (std::size_t i = 1; i < v.size(); i++) {
      aux << ", " << v[i];
    }
    aux << "]";
    return aux.str();
  }
}

#endif /* SUPPORT_H */