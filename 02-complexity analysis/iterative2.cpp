/**
 * @file iterative.cpp
 * @brief Implements an iterative solution to Codeforces problem 699B (One Bomb).
 *
 * This file provides an implementation for determining whether there
 * is a cell in a given grid such that placing a bomb at that position
 * destroys all marked cells ('*') in the grid.
 *
 * The algorithm scans the grid to identify the rows and columns
 * containing marked cells. It checks whether all marked cells belong
 * to a single row or a single column associated with a common
 * intersection point. If such a position exists, the program reports
 * that a valid bomb placement is possible and outputs its coordinates.
 *
 * The solution processes the grid directly from standard input
 * without storing its contents in an auxiliary matrix.
 *
 * The main function reads the grid dimensions and its contents,
 * evaluates whether a valid bomb position exists, and displays
 * the corresponding result.
 *
 * The complete problem statement is available at:
 * https://codeforces.com/problemset/problem/699/b
 *
 * @author Pedro Perez
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 * All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#include <iostream>
#include <cstdio>

/**
 * @brief Solves Codeforces problem 699B (One Bomb).
 *
 * The program reads an n x m grid containing empty cells ('.')
 * and marked cells ('*'). It determines whether there is a cell
 * (row, col) such that placing a bomb at that position destroys
 * all marked cells in the grid.
 *
 * To find such a position, the program scans the grid and records
 * the row and column of the first marked cell. Every subsequent
 * marked cell must belong to the same row or the same column
 * as the recorded position. If a marked cell differs in both
 * its row and column, no single bomb position can destroy all
 * marked cells.
 *
 * If a valid position exists, the program prints YES followed
 * by the selected coordinates using 1-based indexing. Otherwise,
 * it prints NO.
 *
 * @param argc Number of command-line arguments.
 * @param argv Array containing the command-line arguments.
 *
 * @return 0 if the program completes successfully.
 *
 * @note The program assumes that the input follows the constraints
 *       specified in the original problem statement.
 *
 * @par Complexity
 * Time: O(n * m), where n is the number of rows and m is the
 * number of columns.
 * Space: O(1), since the grid is processed directly from standard
 * input without storing it.
 */
int main(int argc, char* argv[]) {
	int n, m, i, j, col, row;
	bool possible;
	char c;

	std::cin >> n >> m;
	row = col = -1;
	possible = true;
	for (i = 0; i < n; i++) {
		for (j = 0; j < m; j++) {
			std::cin >> c;
			if (c == '*') {
				if (row != -1) {
					if (row != i) {
						possible = false;
					}
				} else {
					row = i;
				}

				if (col != -1) {
					if (col != j) {
						possible = false;
					}
				} else {
					col = j;
				}
			}
		}
	}
	if (!possible) {
		std::cout << "NO\n";
	} else {
		std::cout << "YES\n";
		std::cout << (row + 1) << " " << (col + 1) << "\n";
	}
	return 0;
}