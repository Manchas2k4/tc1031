/**
 * @file factorial.cpp
 * @brief Implements iterative and recursive factorial calculations.
 *
 * This file provides two implementations for calculating the factorial
 * of an unsigned integer.
 *
 * The iterative implementation uses a loop to multiply all integers
 * from 1 to the input number. The recursive implementation calculates
 * the factorial by multiplying the current number by the factorial
 * of the preceding integer.
 *
 * The main function demonstrates both implementations using the same
 * input value and measures their execution times with the C++ Chrono library.
 *
 * The factorial of a non-negative integer n is defined as:
 *
 * n! = n * (n - 1) * ... * 2 * 1
 *
 * By definition, 0! = 1.
 *
 * @author Pedro Perez
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 * All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#include <iostream>
#include <chrono>
#include "../utils/support.h"

/**
 * @brief Calculates the factorial of an unsigned integer iteratively.
 *
 * Multiplies all integers from 1 through the specified number.
 * The accumulated product is returned after the loop completes.
 *
 * @param number Unsigned integer whose factorial will be calculated.
 *
 * @return The factorial of the input number as a signed long long integer.
 *
 * @note Returns 1 when the input number is 0, following the mathematical
 * definition of 0!.
 *
 * @warning The result may overflow the range of lli for sufficiently
 * large input values. No overflow detection is performed.
 *
 * @complexity
 * - Time: O(n), where n is the input number.
 * - Space: O(1), since the calculation uses a fixed amount of additional memory.
 */
types::lli iterativeFactorial(types::uint number) {
	types::lli acum = 1;
	for (types::uint i = 1; i <= number; i++) {
		acum *= i;
	}
	return acum;
}

/**
 * @brief Calculates the factorial of an unsigned integer recursively.
 *
 * Applies the factorial definition by multiplying the current number
 * by the factorial of the preceding integer.
 *
 * The recursion terminates when the input reaches zero, which is the
 * base case and returns 1.
 *
 * @param number Unsigned integer whose factorial will be calculated.
 *
 * @return The factorial of the input number as a signed long long integer.
 *
 * @note Returns 1 when the input number is 0, following the mathematical
 * definition of 0!.
 *
 * @warning The result may overflow the range of lli for sufficiently
 * large input values. No overflow detection is performed.
 *
 * @complexity
 * - Time: O(n), where n is the input number.
 * - Space: O(n), due to the recursive call stack.
 */
types::lli recursiveFactorial(types::uint number) {
	if (number == 0) {
		return 1;
	} else {
		return number * recursiveFactorial(number - 1);
	}
}

/**
 * @brief Entry point of the application.
 *
 * Executes the iterative and recursive factorial implementations
 * using the input value 30.
 *
 * Measures the execution time of each implementation using
 * std::chrono::system_clock and converts the elapsed duration
 * to microseconds.
 *
 * The calculated factorial values and elapsed times are displayed
 * on the standard output.
 *
 * @param argc Number of command-line arguments.
 * @param argv Array of command-line argument strings.
 *
 * @return 0 if the program completes execution successfully.
 *
 * @note Command-line arguments are not used by this program.
 * @note Although the elapsed duration is expressed in microseconds,
 * the output labels it as milliseconds.
 */
int main(int argc, char* argv[]) {
	auto start = std::chrono::system_clock::now();
	std::cout << "iterative factorial(30): " << iterativeFactorial(30) << "\n";
	auto end = std::chrono::system_clock::now();
	auto elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	start = std::chrono::system_clock::now();
	std::cout << "recursive factorial(30): " << recursiveFactorial(30) << "\n";
	end = std::chrono::system_clock::now();
	elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	return 0;
}
