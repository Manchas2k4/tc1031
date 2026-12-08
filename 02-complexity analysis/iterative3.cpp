/**
 * @file iterative.cpp
 * @author Pedro Perez
 * @brief Implements a solution for Codeforces Problem 664A ("Complicated GCD").
 *
 * @details Contains the implementation resolving the greatest common divisor over a 
 *          range of consecutive integers as specified in the Codeforces problemset:
 *          https://codeforces.com/problemset/problem/664/A
 *
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 *            All Rights Reserved. May be reproduced for any non-commercial purpose.
 */
#include <iostream>
#include <string>

/**
 * @brief Entry point of the application that computes the greatest common divisor (GCD) 
 *        of the range [a, b] for arbitrarily large integers.
 *
 * Reads two large integers represented as strings (`a` and `b`) from standard input.
 * Based on the mathematical property that the GCD of any range of consecutive integers 
 * [a, b] where a < b is always 1 (since gcd(n, n + 1) = 1), the program outputs `a` if 
 * both bounds are identical, and `1` otherwise.
 *
 * @param argc Number of command-line arguments (unused).
 * @param argv Array of command-line argument strings (unused).
 * @return int Returns 0 upon successful program execution.
 *
 * @pre Standard input must provide two valid non-negative integer strings `a` and `b` 
 *      satisfying `a <= b` without leading zeros.
 * 
 * @note Strings are used instead of primitive integer types (e.g., `long long`) to support 
 *       numbers up to 10^100, which exceed standard 64-bit integer limits.
 * @note Time and space complexity are O(N), where N is the number of digits in the input strings.
 */
int main(int argc, char* argv[]) {
	std::string a, b;

	std::cin >> a >> b;
	if (a == b) {
		std::cout << a << "\n";
	} else {
		std::cout << "1\n";
	}
	return 0;
}
