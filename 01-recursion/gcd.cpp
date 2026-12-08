/**
 * @file gcd.cpp
 * @brief Implements iterative and recursive calculations of the greatest
 *        common divisor (GCD).
 *
 * This file provides two implementations of the Euclidean algorithm
 * for calculating the greatest common divisor of two unsigned integers.
 *
 * The iterative implementation repeatedly calculates the remainder
 * of the division of the two numbers until the remainder is zero.
 * The recursive implementation applies the same mathematical principle
 * through recursive function calls.
 *
 * The main function demonstrates both implementations using two pairs
 * of input values and measures their execution times with the C++ Chrono
 * library.
 *
 * The greatest common divisor (GCD) of two non-negative integers a and b
 * is the largest non-negative integer that divides both numbers without
 * leaving a remainder.
 *
 * The Euclidean algorithm is based on the following property:
 *
 * gcd(a, b) = gcd(b, a % b)
 *
 * By definition, gcd(a, 0) = a for a > 0.
 *
 * @author Pedro Perez
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 * All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#include <iostream>
#include <chrono>
#include "../utils/support.h"

/**
 * @brief Calculates the greatest common divisor (GCD) of two
 *        unsigned integers using an iterative implementation
 *        of the Euclidean algorithm.
 *
 * The algorithm repeatedly replaces the pair (a, b) with
 * (b, a % b) until the second value becomes zero.
 *
 * @param a First unsigned integer.
 * @param b Second unsigned integer.
 *
 * @return The greatest common divisor of a and b.
 *
 * @note If both arguments are zero, the function returns zero.
 *
 * @par Complexity
 * Time: O(log(min(a, b))) for positive inputs.
 * Space: O(1).
 */
types::uint iterativeGCD(types::uint a, types::uint b) {
	types::uint aux;
	while (b != 0) {
		aux = a;
		a = b;
		b = aux % b;
	}
	return a;
}

/**
 * @brief Calculates the greatest common divisor (GCD) of two
 *        unsigned integers using a recursive implementation
 *        of the Euclidean algorithm.
 *
 * The function recursively applies the relation
 * gcd(a, b) = gcd(b, a % b) until the second argument is zero.
 *
 * @param a First unsigned integer.
 * @param b Second unsigned integer.
 *
 * @return The greatest common divisor of a and b.
 *
 * @note If both arguments are zero, the function returns zero.
 *
 * @par Complexity
 * Time: O(log(min(a, b))) for positive inputs.
 * Space: O(log(min(a, b))) due to the recursion call stack.
 */
types::uint recursiveGCD(types::uint a, types::uint b) {
	if (b == 0) {
		return a;
	} else {
		return recursiveGCD(b, a % b);
	}
}

/**
 * @brief Executes and measures the iterative and recursive
 *        implementations of the Euclidean algorithm.
 *
 * The function calculates the GCD of two pairs of unsigned integers
 * using both implementations and displays their results and
 * execution times.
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
	std::cout << "iterative gcd(389, 271): " << iterativeGCD(389, 271) << "\n";
	auto end = std::chrono::system_clock::now();
	auto elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	start = std::chrono::system_clock::now();
	std::cout << "recursive gcd(389, 271): " << recursiveGCD(389, 271) << "\n";
	end = std::chrono::system_clock::now();
	elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	start = std::chrono::system_clock::now();
	std::cout << "iterative gcd(97835033, 45083758): " << iterativeGCD(97835033, 45083758) << "\n";
	end = std::chrono::system_clock::now();
	elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	start = std::chrono::system_clock::now();
	std::cout << "recursive gcd(97835033, 45083758): " << recursiveGCD(97835033, 45083758) << "\n";
	end = std::chrono::system_clock::now();
	elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";
	
	return 0;
}