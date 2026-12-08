
/**
 * @file digits.cpp
 * @brief Implements iterative and recursive algorithms to sum the digits of an integer.
 *
 * This file provides two implementations for calculating the sum of
 * the decimal digits of an unsigned integer.
 *
 * The iterative implementation uses a loop to extract and accumulate
 * individual digits, while the recursive implementation calculates
 * the sum by processing one digit per recursive call.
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
 * @brief Calculates the sum of the decimal digits of an integer iteratively.
 *
 * Extracts each decimal digit using the modulo operator and adds it
 * to an accumulator. The original number is progressively divided
 * by ten until no digits remain.
 *
 * @param number Unsigned integer whose decimal digits will be summed.
 *
 * @return The sum of all decimal digits of the input number.
 *
 * @note Returns 0 when the input number is 0.
 *
 * @complexity
 * - Time: O(log n), where n is the input number.
 * - Space: O(1), since the calculation uses a fixed amount of additional memory.
 */
types::uint iterativeSumDigits(types::uint number) {
	types::uint acum = 0;
	while (number > 0) {
		acum += (number % 10);
		number /= 10;
	}
	return acum;
}

/**
 * @brief Calculates the sum of the decimal digits of an integer recursively.
 *
 * Extracts the last decimal digit using the modulo operator and adds it
 * to the result of recursively processing the remaining digits.
 *
 * The recursion terminates when the input number becomes zero.
 *
 * @param number Unsigned integer whose decimal digits will be summed.
 *
 * @return The sum of all decimal digits of the input number.
 *
 * @note Returns 0 when the input number is 0.
 *
 * @complexity
 * - Time: O(log n), where n is the input number.
 * - Space: O(log n), due to the recursive call stack.
 */
types::uint recursiveSumDigits(types::uint number) {
	if (number == 0) {
		return 0;
	} else {
		return (number % 10) + recursiveSumDigits(number / 10);
	}
}

/**
 * @brief Entry point of the application.
 *
 * Executes the iterative and recursive implementations of the digit-sum
 * algorithm using the same input value. Measures and displays the
 * execution time of each implementation.
 *
 * The calculated sums and elapsed times are written to the standard output.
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
	std::cout << "iterativeSumDigits(123456): " << iterativeSumDigits(123456) << "\n";
	auto end = std::chrono::system_clock::now();
	auto elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	start = std::chrono::system_clock::now();
	std::cout << "recursiveSumDigits(123456): " << recursiveSumDigits(123456) << "\n";
	end = std::chrono::system_clock::now();
	elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";
	return 0;
}
