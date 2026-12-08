/**
 * @file recursion04.cpp
 * @author Pedro Perez
 * @brief Implements a recursive solution to the Tower of Hanoi puzzle.
 *
 * @details Contains the implementation solving the classic Tower of Hanoi mathematical
 *          problem, transferring disks across three pegs while preserving size-ordering
 *          constraints. Reference: https://shorturl.at/fhjpw
 *
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 *            All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#include <iostream>
#include "../utils/support.h"

/**
 * @brief Recursively solves the Tower of Hanoi puzzle for `n` disks and prints each move to standard output.
 *
 * Transfers a stack of `n` disks of ascending sizes from the `start` peg to the `end` peg using
 * `aux` as an intermediate buffer, adhering to the rule that no larger disk may be placed on top
 * of a smaller disk. Does nothing if `n <= 0` (base case).
 *
 * @param n The number of disks to move (also identifies the largest disk index in the current subproblem).
 * @param start Identifier character of the source peg (e.g., `'A'`).
 * @param aux Identifier character of the auxiliary/temporary peg (e.g., `'B'`).
 * @param end Identifier character of the destination peg (e.g., `'C'`).
 *
 * @note Prints `2^n - 1` step-by-step instructions to `std::cout` as a side effect.
 * @note Time complexity is O(2^n) and auxiliary call-stack space complexity is O(n).
 */
void hanoi(int n, char start, char aux, char end) {
	if (n <= 0) {
		return;
	} else {
		hanoi(n - 1, start, end, aux);
		std::cout << "Move disk " << n << ", from " << start << " to "
							<< end << "\n";
		hanoi(n - 1, aux, start, end);
	}
}

/**
 * @brief Entry point of the application.
 *
 * Reads the number of disks from standard input (`std::cin`) and invokes `hanoi()`
 * to print the sequence of moves required to transfer all disks from peg `'A'` to peg `'C'`
 * via auxiliary peg `'B'`.
 *
 * @param argc Number of command-line arguments (unused).
 * @param argv Array of command-line argument strings (unused).
 * @return int Returns 0 upon standard program execution completion.
 */
int main(int argc, char* argv[]) {
	types::uint disks;

	std::cin >> disks;
	hanoi(disks, 'A', 'B', 'C');
	return 0;
}
