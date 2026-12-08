/**
 * @file recursion01.cpp
 * @author Pedro Perez
 * @brief Implements a recursive conversion of a numeric string into its integer value.
 *
 * @details Contains the implementation that accepts a string representing a decimal
 *          integer and computes its numerical equivalent using recursion.
 *
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 *            All Rights Reserved. May be reproduced for any non-commercial purpose.
 */
#include <iostream>
#include <string>
#include <stdexcept>

/**
 * @brief Recursively converts a substring of numeric digits into its base-10 integer equivalent.
 *
 * Processes the first `n` characters of `str` from right to left. On each recursive step,
 * it converts the prefix of length `n - 1`, shifts its decimal value left by multiplying by 10,
 * and adds the numeric value of the character at index `n - 1`.
 *
 * @param str The constant reference to the string containing decimal digit characters ('0'-'9').
 * @param n The number of characters (prefix length) from `str` to convert.
 * @return int The base-10 integer equivalent of the first `n` characters of `str`.
 *
 * @pre `n` must satisfy `1 <= n <= static_cast<int>(str.size())`.
 * @pre All characters in `str[0 ... n-1]` must be valid ASCII decimal digits ('0' through '9').
 * 
 * @warning Passing `n <= 0` will bypass the base case (`n == 1`) and cause infinite recursion 
 *          (stack overflow) followed by out-of-bounds memory access.
 * @warning Passing negative signs ('-'), whitespace, or non-numeric characters produces 
 *          incorrect arithmetic results based on ASCII offsets.
 *
 * @note Time complexity is O(n) and auxiliary call-stack space complexity is O(n).
 */
int str2dec(const std::string &str, int n) {
	if (n <= 0) {
    	throw std::invalid_argument("Invalid length: 'n' must be greater than or equal to 1.");
	}
	
	if (static_cast<std::size_t>(n) > str.size()) {
		throw std::out_of_range("Index out of range: 'n' exceeds the length of the input string.");
	}

	if (n == 1) {
		return str[0] - '0';
	} else {
		return ( (10 * str2dec(str, n - 1)) + (str[n - 1] - '0') );
	}
}

/**
 * @brief Entry point of the application.
 *
 * Reads a single string token from standard input (`std::cin`), converts it to a decimal
 * integer using `str2dec()`, and prints the resulting value to standard output (`std::cout`).
 *
 * @param argc Number of command-line arguments (unused).
 * @param argv Array of command-line argument strings (unused).
 * @return int Returns 0 upon successful program execution.
 */
int main(int argc, char* argv[]) {
	std::string input;
	std::cin >> input;
	std::cout << str2dec(input, input.size()) << "\n";
	return 0;
}
