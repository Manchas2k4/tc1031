/**
 * @file iterative.cpp
 * @brief Implements an iterative solution to the Two Sum problem.
 *
 * This file provides an exhaustive search algorithm to determine
 * whether two elements in an integer array have a sum equal to
 * a specified target value.
 *
 * The algorithm uses two nested loops to examine pairs of array
 * elements. For each pair, it calculates their sum and compares
 * the result with the target value. The search terminates as soon
 * as a matching pair is found or after all possible pairs have
 * been examined.
 *
 * The main function demonstrates the algorithm using an integer
 * array and a target sum, displaying whether a valid pair exists.
 *
 * Given an array A of n integers and a target value x, the problem
 * consists of determining whether there are two elements A[i] and
 * A[j] such that:
 *
 * A[i] + A[j] = x
 *
 * @author Pedro Perez
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 * All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#include <iostream>

using namespace std;

/**
 * @brief Determines whether two elements in an array have a sum
 *        equal to a specified target value.
 *
 * The function uses two nested loops to examine pairs of elements
 * in the array. If the sum of a pair equals the target value,
 * the function returns true. Otherwise, it returns false after
 * examining all possible pairs.
 *
 * @param arr Array of integers to be searched.
 * @param n Number of elements in the array.
 * @param x Target sum to be found.
 *
 * @return true if a pair of elements has a sum equal to x;
 *         false otherwise.
 *
 * @note The current implementation allows the same array element
 *       to be used twice because the inner loop starts at j = i.
 *
 * @par Complexity
 * Time: O(n^2).
 * Space: O(1).
 */
bool exactSum(int arr[], int n, int x) {
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			if ( (arr[i] + arr[j]) == x ) {
				return true;
			}
		}
	}
	return false;
}

/**
 * @brief Demonstrates the exact sum search algorithm.
 *
 * The function initializes an integer array and a target sum,
 * then calls exactSum to determine whether two elements in the
 * array produce the specified sum. The result is displayed
 * on the standard output.
 *
 * @param argc Number of command-line arguments.
 * @param argv Array containing the command-line arguments.
 *
 * @return 0 if the program completes successfully.
 */
int main(int argc, char* argv[]) {
	int A[] = { 1, 4, 45, 6, 10, -8 };
	int n = 6;
	int x = 16;

	if (exactSum(A, n, x)) {
		std::cout << "Array has two elements with the given sum\n";
	} else {
		std::cout << "Array doesn't have two elements with the given sum\n";
	}
	return 0;
}