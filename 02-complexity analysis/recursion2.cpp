/**
 * @file recursion02.cpp
 * @author Pedro Perez
 * @brief Implements a recursive search to find all indices of a target integer in an array.
 *
 * @details Contains the implementation that accepts an array `arr` of size `N` and a target
 *          integer `X`, locating and reporting all zero-based indices where `X` appears
 *          using recursion.
 *
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 *            All Rights Reserved. May be reproduced for any non-commercial purpose.
 */
#include <iostream>

/**
 * @brief Recursively traverses a constant integer array from right to left and prints the indices
 *        where a target value occurs.
 *
 * Inspects element `arr[pos]`. If it matches `x`, the index `pos` is printed to standard
 * output (`std::cout`). When `pos` reaches 0 (base case), it checks index 0, prints a trailing
 * newline character, and terminates recursion.
 *
 * @param arr Pointer to the constant array of integers to inspect.
 * @param pos The current zero-based index being evaluated, decrementing toward 0.
 * @param x The target integer value to search for.
 *
 * @pre `arr` must point to a valid allocated array of at least `pos + 1` elements.
 * @pre `pos` must be non-negative (`pos >= 0`).
 *
 * @warning Passing `pos < 0` bypasses the base case (`pos == 0`), causing infinite recursion
 *          (stack overflow) and out-of-bounds memory reads.
 * @warning Passing `pos >= array_length` causes immediate out-of-bounds memory access.
 *
 * @note Outputs matching indices in descending order to `std::cout` as a side effect.
 * @note Time complexity is O(pos) and auxiliary call-stack space complexity is O(pos).
 */
void findOccurrences(const int arr[], int pos, int x) {
	if (pos == 0) {
		if (arr[pos] == x) {
			std::cout << pos;
		}
		std::cout << "\n";
	} else {
		if (arr[pos] == x) {
			std::cout << pos << " ";
		}
		findOccurrences(arr, pos - 1, x);
	}
}

/**
 * @brief Wrapper function intended to initiate a recursive search for all occurrences of `x` in `arr`.
 *
 * Delegates execution to `findOccurrences()`, forwarding `size` directly as the initial index.
 *
 * @param arr Pointer to the constant array of integers to search.
 * @param size The nominal array size forwarded as the starting index to `findOccurrences()`.
 * @param x The target integer value to locate.
 *
 * @warning This implementation forwards `size` directly instead of `size - 1`. For a standard
 *          zero-indexed array of length `size`, `arr[size]` reads one element past the end
 *          of the array (off-by-one out-of-bounds read).
 */
void findAllOccurrences(const int arr[], int size, int x) {
	if (size <= 0) {
		return;
	}
	findOccurrences(arr, size - 1, x);
}

/**
 * @brief Entry point of the application.
 *
 * Initializes a sample array of 6 integers and invokes `findOccurrences()` to print
 * all indices matching the target value `2`.
 *
 * @param argc Number of command-line arguments (unused).
 * @param argv Array of command-line argument strings (unused).
 * @return int Returns 0 upon standard program execution completion.
 *
 * @warning Invokes `findOccurrences(arr, 6, x)` on a 6-element array (valid indices 0–5),
 *          resulting in an out-of-bounds read at `arr[6]`.
 */
int main(int argc, char* argv[]) {
	int arr[] = {1, 2, 3, 2, 2, 5};
	int x = 2;

	findOccurrences(arr, 6, x);
	return 0;
}
