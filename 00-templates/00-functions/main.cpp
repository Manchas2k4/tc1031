/**
 * @file main.cpp
 * @brief Demonstration program for the utility functions declared in
 *        functions.h.
 *
 * Exercises findFirst() on an array, findLast() on a vector, count() on
 * an array, reverse() on a vector, and toString() on both a vector and
 * an array, printing each result to standard output.
 *
 * @note The signatures and exact behavior of these functions are
 *       defined in functions.h, which is not part of the code provided.
 *       The descriptions below are therefore limited to how the
 *       functions are used here (e.g. what is returned when a value is
 *       not found cannot be determined from this file).
 * 
 * @author Pedro Perez
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 * All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#include <iostream>
#include <vector>
#include <string>
#include "functions.h" // Include the header file.

using namespace std;

/**
 * @brief Program entry point: runs a series of usage examples for the
 *        functions in functions.h.
 *
 * Runs the following examples in order, printing a section banner and
 * the result of each:
 *  - findFirst() on an @c int array, searching for the value 3.
 *  - findLast() on a @c vector<string>, searching for "two".
 *  - count() on the @c int array, counting occurrences of the value 2.
 *  - reverse() applied in place to the @c vector<string>, printing it
 *    before and after.
 *  - toString() on a @c double array.
 *
 * Any exception derived from @c std::exception thrown by these calls is
 * caught and reported to standard error.
 *
 * @param argc Argument count (unused).
 * @param argv Argument vector (unused).
 * @return @c 0 on completion, including when an exception was caught
 *         and reported (the exit status is not changed in that case).
 *
 * @note The section banners printed at runtime are numbered
 *       "Example 1", then "Example 3" through "Example 7", while the
 *       source comments number them 1 through 5; the first banner
 *       ("swap in an array") announces an example that is not
 *       performed in this file.
 */
int main(int argc, char* argv[]) {
    try {
        std::cout << "=== Example 1: swap in an array ===" << std::endl;
        int arr[] = {1, 2, 3, 4, 5};
        int size = 5;

        // **Example 1: Using findFirst with an array**
        std::cout << "\n=== Example 3: findFirst in an array ===" << std::endl;
        int valueToFind = 3;
        int index = findFirst(arr, size, valueToFind);
        std::cout << "First index of " << valueToFind << " in the array: " << index << std::endl;

        // **Example 2: Using findLast with a vector**
        std::cout << "\n=== Example 4: findLast in a vector ===" << std::endl;
        vector<string> vec = {"one", "two", "three", "two", "four"};
        std::cout << "Vector: " << toString(vec) << std::endl;
        std::string valueToFindStr = "two";
        index = findLast(vec, valueToFindStr);
        std::cout << "Last index of \"" << valueToFindStr << "\" in the vector: " << index << std::endl;

        // **Example 3: Using count with an array**
        std::cout << "\n=== Example 5: count in an array ===" << std::endl;
        int countValue = 2;
        int occurrences = count(arr, size, countValue);
        std::cout << "Number of occurrences of " << countValue << " in the array: " << occurrences << std::endl;

        // **Example 4: Using reverse with a vector**
        std::cout << "\n=== Example 6: reverse in a vector ===" << std::endl;
        std::cout << "Original vector: " << toString(vec) << std::endl;
        reverse(vec); // Reverse the vector.
        std::cout << "After reverse: " << toString(vec) << std::endl;

        // **Example 5: Using toString with an array**
        std::cout << "\n=== Example 7: toString in an array ===" << std::endl;
        double doubleArr[] = {1.1, 2.2, 3.3, 4.4};
        int doubleSize = 4;
        std::cout << "Array of doubles: " << toString(doubleArr, doubleSize) << std::endl;
    } catch (const std::exception &e) {
        std::cerr << "An exception occurred: " << e.what() << std::endl;
    }

    return 0;
}