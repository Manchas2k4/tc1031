/**
 * @file recursion03.cpp
 * @author Pedro Perez
 * @brief Implements a recursive conversion of an integer into its string representation in bases 2 through 16.
 *
 * @details Contains the implementation that converts a given integer value into its
 *          corresponding positional string representation across any numerical radix
 *          from binary (base 2) to hexadecimal (base 16) using recursion.
 *
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 *            All Rights Reserved. May be reproduced for any non-commercial purpose.
 */
#include <iostream>
#include <string>
#include "../utils/support.h"

/**
 * @brief Lookup table mapping remainder values (0–15) to their corresponding alphanumeric digit characters.
 */
const std::string convertString = std::string("0123456789ABCDEF");

/**
 * @brief Recursively converts an unsigned integer into its string representation in the specified base.
 *
 * Uses repeated division and modulo operations by `base`. When `n < base` (base case),
 * it maps `n` directly via `convertString`. Otherwise, it recursively converts the quotient
 * `n / base` and appends the character corresponding to the remainder `n % base`.
 *
 * @param n The non-negative integer value to convert.
 * @param base The target radix (numerical base) for the conversion.
 * @return std::string The string representation of `n` in the specified `base`.
 *
 * @pre `base` must satisfy `2 <= base <= 16`.
 *
 * @warning Passing `base == 0` causes a division-by-zero runtime crash (`n / base` and `n % base`).
 * @warning Passing `base == 1` with `n >= 1` causes infinite recursion (stack overflow) since `n / 1 == n`.
 * @warning Passing `base > 16` can result in out-of-bounds read access on `convertString` when `n % base >= 16`.
 *
 * @note Depends on `types::uint` (typically defined in `support.h`).
 * @note Time complexity is O(log_base(n)) and call-stack space complexity is O(log_base(n)).
 */
std::string toString(types::uint n, types::uint base) {
	std::string result = "";
	if (n < base) {
		result += convertString[n];
	} else {
		result += toString(n / base, base) + convertString[n % base];
	}
	return result;
}

/**
 * @brief Entry point of the application.
 *
 * Reads an unsigned integer `number` and a target `base` from standard input (`std::cin`),
 * converts the number using `toString()`, and prints the resulting string to standard output (`std::cout`).
 *
 * @param argc Number of command-line arguments (unused).
 * @param argv Array of command-line argument strings (unused).
 * @return int Returns 0 upon standard program execution completion.
 */
int main(int argc, char* argv[]) {
	types::uint number, base;

	std::cin >> number >> base;
	std::cout << toString(number, base) << "\n";
	return 0;
}