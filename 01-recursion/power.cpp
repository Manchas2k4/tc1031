/**
 * @file power.cpp
 * @brief Implements iterative and recursive power calculations.
 *
 * This file provides two implementations for calculating a real number
 * raised to an integer exponent.
 *
 * The iterative implementation uses a loop to multiply the base by
 * itself the specified number of times. The recursive implementation
 * uses the exponentiation by squaring algorithm, reducing the exponent
 * by half at each recursive call to improve computational efficiency.
 *
 * Both implementations support negative exponents by calculating the
 * reciprocal of the base raised to the absolute value of the exponent.
 *
 * The main function demonstrates both implementations using the same
 * base and exponent and measures their execution times with the C++
 * Chrono library.
 *
 * The power of a number is defined as:
 *
 * x^n = x * x * ... * x (n times), for n > 0.
 *
 * By definition, x^0 = 1 and x^(-n) = 1 / x^n, for x != 0.
 *
 * @author Pedro Perez
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 * All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#include <iostream>
#include <chrono>
/**
 * @brief Calculates the power of a number using an iterative approach.
 *
 * The function multiplies the base by itself n times to calculate
 * x raised to the nth power. If the exponent is negative, the
 * function calculates the reciprocal of the base raised to the
 * absolute value of the exponent.
 *
 * @param x The base value.
 * @param n The integer exponent.
 *
 * @return The result of raising x to the power n.
 *
 * @note A negative exponent is handled by calculating 1 / x
 *       raised to the absolute value of n.
 *
 * @warning The base must be nonzero when the exponent is negative.
 *
 * @par Complexity
 * Time: O(|n|).
 * Space: O(|n|) in this implementation when n is negative,
 * due to the recursive call; otherwise O(1).
 */
double iterativePower(double x, int n) {
	if (n < 0) {
		return iterativePower(1/x, -n);
	} else {
		double acum = 1;
		for (int i = 1; i <= n; i++) {
			acum *= x;
		}
		return acum;
	}
}

/**
 * @brief Calculates the power of a number using a recursive
 *        exponentiation by squaring approach.
 *
 * The function reduces the exponent by half at each recursive call.
 * If the exponent is even, the base is squared and the exponent
 * is divided by two. If the exponent is odd, the current base is
 * multiplied by the result of the recursive call.
 *
 * Negative exponents are handled by calculating the reciprocal
 * of the base and using the absolute value of the exponent.
 *
 * @param x The base value.
 * @param n The integer exponent.
 *
 * @return The result of raising x to the power n.
 *
 * @note The base case for an exponent of zero returns 1.
 * @note A negative exponent requires a nonzero base.
 *
 * @par Complexity
 * Time: O(log |n|).
 * Space: O(log |n|) due to the recursion call stack.
 */
double recursivePower(double x, int n) {
	if (n < 0) {
		return recursivePower(1/x, -n);
	} else if (n == 0) {
		return 1;
	} else if (n == 1) {
		return x;
	} else if (n % 2 == 0) {
		return recursivePower(x * x, n / 2);
	} else if (n % 2 != 0) {
		return x * recursivePower(x * x, (n - 1) / 2);
	}
	return 0;
}

/**
 * @brief Demonstrates and measures the iterative and recursive
 *        power calculation implementations.
 *
 * The function calculates 2 raised to the power of 1000 using both
 * implementations and displays the results and their execution times.
 *
 * @param argc Number of command-line arguments.
 * @param argv Array containing the command-line arguments.
 *
 * @return 0 if the program completes successfully.
 *
 * @note The elapsed time is measured in microseconds, although
 *       the output labels the value as milliseconds.
 *
 * @note Each measured interval includes the output operation.
 */
int main(int argc, char* argv[]) {
	auto start = std::chrono::system_clock::now();
	std::cout << "iterative power(2, 1000): " << iterativePower(2, 1000) << "\n";
	auto end = std::chrono::system_clock::now();
	auto elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	start = std::chrono::system_clock::now();
	std::cout << "recursive power(2, 1000): " << recursivePower(2, 1000) << "\n";
	end = std::chrono::system_clock::now();
	elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	return 0;
}