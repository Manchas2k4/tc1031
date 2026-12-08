
/**
 * @file binary.cpp
 * @brief Implements iterative and recursive decimal-to-binary conversion.
 *
 * This file provides two implementations for converting an unsigned
 * decimal integer into its binary string representation.
 *
 * The iterative implementation uses repeated division by two, while
 * the recursive implementation decomposes the number through recursive
 * calls until reaching the base case.
 *
 * The main function demonstrates both implementations and measures
 * their execution times using the Chronometer class.
 *
 * @author Pedro Perez
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 * All Rights Reserved. May be reproduced for any non-commercial purpose.
 */
#include <iostream>
#include <chrono>
#include "../utils/support.h"


/**
 * @brief Converts an unsigned decimal integer to its binary representation iteratively.
 *
 * Repeatedly divides the input number by two and prepends the remainder
 * to the resulting string. The process continues until the quotient
 * becomes zero.
 *
 * @param number Unsigned decimal integer to convert.
 *
 * @return A string containing the binary representation of the input number.
 *
 * @note If number is zero, an empty string is returned.
 *
 * @complexity
 * - Time: O(log n) divisions, excluding the cost of string concatenation.
 * - Space: O(log n) for the resulting binary string.
 */
std::string iterativeDec2Bin(types::uint number) {
	std::string result = "";
	while (number > 0) {
		result = std::to_string(number % 2) + result;
		number /= 2;
	}
	return result;
}

/**
 * @brief Converts an unsigned decimal integer to its binary representation recursively.
 *
 * Divides the input number by two in each recursive call. The binary
 * representation is constructed by concatenating the result of converting
 * the quotient with the remainder of the current division.
 *
 * Recursion terminates when the input number reaches the base case of 1.
 *
 * @param number Unsigned decimal integer to convert.
 *
 * @return A string containing the binary representation of the input number.
 *
 * @pre The input number must be greater than or equal to 1.
 *
 * @note A call with number equal to zero does not reach the base case
 * and causes unbounded recursion until a runtime failure occurs.
 *
 * @complexity
 * - Time: O(log n) recursive calls, excluding string concatenation costs.
 * - Space: O(log n) for the recursion stack and resulting binary string.
 */
std::string recursiveDec2Bin(types::uint number) {
	if (number == 1) {
		return std::to_string(number);
	} else {
		return recursiveDec2Bin(number / 2) + std::to_string(number % 2);
	}
}

/**
 * @brief Entry point of the application.
 *
 * Executes both decimal-to-binary conversion implementations using
 * the same input value and measures their execution times.
 *
 * The conversion results and elapsed times are displayed on the
 * standard output.
 *
 * @param argc Number of command-line arguments.
 * @param argv Array of command-line argument strings.
 *
 * @return 0 if the program completes execution successfully.
 *
 * @note Command-line arguments are not used by this program.
 * @note Execution times are measured in milliseconds using Chronometer.
 */
int main(int argc, char* argv[]) {
	auto start = std::chrono::system_clock::now();
	std::cout << "iterative dec2bin(1073741825): " << iterativeDec2Bin(1073741825) << "\n";
	auto end = std::chrono::system_clock::now();
	auto elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	start = std::chrono::system_clock::now();
	std::cout << "recursive dec2bin(1073741825): " << recursiveDec2Bin(1073741825) << "\n";
	end = std::chrono::system_clock::now();
	elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	return 0;
}