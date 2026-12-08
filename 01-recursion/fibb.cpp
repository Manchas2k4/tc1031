/**
 * @file fibb.cpp
 * @brief Implements iterative, recursive, and dynamic programming
 *        approaches to calculate Fibonacci numbers.
 *
 * This file provides three implementations for calculating the nth
 * Fibonacci number.
 *
 * The iterative implementation uses two variables to keep track of
 * the two preceding values in the sequence. The dynamic programming
 * implementation stores previously calculated values in a vector.
 * The recursive implementation directly applies the mathematical
 * definition of the Fibonacci sequence.
 *
 * The main function demonstrates the iterative and recursive
 * implementations using the same input value and measures their
 * execution times with the C++ Chrono library.
 *
 * The Fibonacci sequence is defined as:
 *
 * F(1) = 1, F(2) = 1
 *
 * F(n) = F(n - 1) + F(n - 2), for n > 2.
 *
 * @author Pedro Perez
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 * All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#include <iostream>
#include <vector>
#include <chrono>
#include "../utils/support.h"

/**
 * @brief Calculates the nth Fibonacci number using an iterative approach.
 *
 * The function uses two variables to store the two most recent
 * Fibonacci numbers and calculates the next value in the sequence.
 *
 * The Fibonacci sequence is defined as:
 * F(1) = 1, F(2) = 1, and F(n) = F(n - 1) + F(n - 2).
 *
 * @param n The position in the Fibonacci sequence. Must be greater than
 *          or equal to 1.
 *
 * @return The nth Fibonacci number.
 *
 * @note The function uses constant auxiliary space.
 * @note The input must be small enough to avoid integer overflow.
 *
 * @par Complexity
 * Time: O(n).
 * Space: O(1).
 */
types::lli fiboIterative(int n) {
  types::lli a, b, aux;

  if (n == 1 || n == 2) {
    return 1;
  }

  a = 1;
  b = 1;
  for (int i = 3; i <= n; i++) {
    aux = a + b;
    a = b;
    b = aux;
  }
  return aux;
}

/**
 * @brief Calculates the nth Fibonacci number using an iterative
 *        dynamic programming approach.
 *
 * The function stores previously calculated Fibonacci numbers in
 * a vector. Each new value is obtained by adding the two preceding
 * values in the sequence.
 *
 * @param n The position in the Fibonacci sequence. Must be greater
 *          than or equal to 1.
 *
 * @return The nth Fibonacci number.
 *
 * @warning The current implementation does not return the calculated
 *          value. A return statement is required after the loop.
 *
 * @note Despite its name, this implementation uses tabulation
 *       (bottom-up dynamic programming), not memoization.
 *
 * @par Complexity
 * Time: O(n).
 * Space: O(n).
 */
types::lli fiboMemoization(int n) {
  std::vector<types::lli> arr(n + 1);

  if (n == 1 || n == 2) {
    return 1;
  }

  arr[1] = 1;
  arr[2] = 1;
  for (int i = 3; i <= n; i++) {
    arr[i] = arr[i - 1] + arr[i - 2];
  }
  return arr[n];
}

/**
 * @brief Calculates the nth Fibonacci number using recursion.
 *
 * The function applies the recursive definition of the Fibonacci
 * sequence. It evaluates the two preceding Fibonacci numbers until
 * one of the base cases is reached.
 *
 * @param n The position in the Fibonacci sequence. Must be greater
 *          than or equal to 1.
 *
 * @return The nth Fibonacci number.
 *
 * @note This implementation recalculates Fibonacci values multiple
 *       times because it does not store previously computed results.
 *
 * @note The input must be small enough to avoid excessive execution
 *       time, stack exhaustion, and integer overflow.
 *
 * @par Complexity
 * Time: O(2^n), as an upper bound.
 * Space: O(n), due to the recursion call stack.
 */
types::lli fiboRecursive(int n) {
  if (n == 1 || n == 2) {
    return 1;
  } else {
    return fiboRecursive(n - 1) + fiboRecursive(n - 2);
  }
}

/**
 * @brief Executes and measures the iterative and recursive Fibonacci
 *        implementations.
 *
 * The function calculates the 40th Fibonacci number using both
 * approaches and displays the results and their execution times.
 *
 * @param argc Number of command-line arguments.
 * @param argv Array containing the command-line arguments.
 *
 * @return 0 if the program completes successfully.
 *
 * @note The elapsed time is measured in microseconds, although the
 *       output labels the value as milliseconds.
 *
 * @note The measured interval includes the output operation.
 */
int main(int argc, char* argv[]) {
	auto start = std::chrono::system_clock::now();
	std::cout << "iterative fibonacci(40): " << fiboIterative(40) << "\n";
	auto end = std::chrono::system_clock::now();
	auto elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

  start = std::chrono::system_clock::now();
	std::cout << "memoization fibonacci(40): " << fiboMemoization(40) << "\n";
	end = std::chrono::system_clock::now();
	elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	start = std::chrono::system_clock::now();
	std::cout << "recursive fibonacci(40): " << fiboRecursive(40) << "\n";
	end = std::chrono::system_clock::now();
	elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	return 0;
}