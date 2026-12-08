/**
 * @file reverse.cpp
 * @brief Implements iterative and recursive string reversal algorithms.
 *
 * This file provides two implementations for reversing a string.
 *
 * The iterative implementation swaps characters from opposite ends
 * of the string, moving toward the center until the entire string
 * has been reversed. The recursive implementation follows the same
 * approach by swapping the outermost characters and recursively
 * processing the remaining substring.
 *
 * Both implementations modify the original string in place without
 * creating an additional string.
 *
 * The main function demonstrates both implementations using identical
 * input strings and measures their execution times with the C++ Chrono
 * library.
 *
 * A string reversal consists of arranging its characters in the
 * opposite order. For example:
 *
 * "hello" becomes "olleh".
 *
 * @author Pedro Perez
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 * All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#include <iostream>
#include <chrono>

/**
 * @brief Reverses a string using an iterative approach.
 *
 * The function swaps characters from opposite ends of the string,
 * moving toward the center until all character positions have been
 * reversed.
 *
 * @param s Reference to the string to be reversed. The original string
 *          is modified.
 *
 * @note The function modifies the input string in place.
 *
 * @par Complexity
 * Time: O(n), where n is the length of the string.
 * Space: O(1).
 */
void iterativeReverse(std::string &s) {
	char aux;
	int i = 0;
	int j = s.size() - 1;

	while (i < j) {
		aux = s[i];
		s[i] = s[j];
		s[j] = aux;

		i++;
		j--;
	}
}

/**
 * @brief Reverses a string recursively by swapping characters
 *        at the specified positions.
 *
 * The function exchanges the characters at positions i and j,
 * then recursively processes the inner substring by advancing
 * i and decreasing j. The recursion stops when the indices meet
 * or cross each other.
 *
 * @param s Reference to the string to be reversed. The original string
 *          is modified.
 * @param i Index of the character at the beginning of the current
 *          substring.
 * @param j Index of the character at the end of the current substring.
 *
 * @note This is an auxiliary function used by recursiveReverse.
 * @note The function modifies the input string in place.
 *
 * @par Complexity
 * Time: O(n), where n is the length of the processed substring.
 * Space: O(n) due to the recursion call stack.
 */
void recursiveReverseAux(std::string &s, int i, int j) {
	char aux;

	if (i < j) {
		aux = s[i];
		s[i] = s[j];
		s[j] = aux;
		recursiveReverseAux(s, i + 1, j - 1);
	}
}

/**
 * @brief Reverses a string using a recursive approach.
 *
 * The function initializes the recursive process by calling
 * recursiveReverseAux with the first and last character positions
 * of the string.
 *
 * @param s Reference to the string to be reversed. The original string
 *          is modified.
 *
 * @note The function modifies the input string in place.
 *
 * @par Complexity
 * Time: O(n), where n is the length of the string.
 * Space: O(n) due to the recursion call stack.
 */
void recursiveReverse(std::string &s) {
	recursiveReverseAux(s, 0, s.size() - 1);
}

/**
 * @brief Demonstrates and measures the iterative and recursive
 *        string reversal implementations.
 *
 * The function creates two identical strings, reverses one using
 * the iterative implementation and the other using the recursive
 * implementation, and displays the resulting strings and execution
 * times.
 *
 * @param argc Number of command-line arguments.
 * @param argv Array containing the command-line arguments.
 *
 * @return 0 if the program completes successfully.
 *
 * @note The elapsed time is measured in microseconds, although
 *       the output labels the value as milliseconds.
 *
 * @note Each measured interval includes the string output operation.
 */
int main(int argc, char* argv[]) {
	std::string prueba1("En el caso de querer firmar (propiedades de autenticidad, integridad y no repudio), el emisor obtiene un hash del mensaje a firmar y lo");
	std::string prueba2("En el caso de querer firmar (propiedades de autenticidad, integridad y no repudio), el emisor obtiene un hash del mensaje a firmar y lo");
	
	auto start = std::chrono::system_clock::now();
	iterativeReverse(prueba1);
	std::cout << "iterative reverse(prueba): " << prueba1 << "\n";
	auto end = std::chrono::system_clock::now();
	auto elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";
	
	start = std::chrono::system_clock::now();
	recursiveReverse(prueba2);
	std::cout << "recursive reverse(prueba): " << prueba2 << "\n";
	end = std::chrono::system_clock::now();
	elapsed =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );
	std::cout << "time: " << elapsed.count() << " ms\n";

	return 0;
}