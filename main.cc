#include <iomanip>
#include <vector>
#include "karprekar.h"

/* Karprekar's constant problem:
Write a C++ program that analyzes the behavior of the Karprekar routine for 4-digit numbers.
Karprekar Routine:
Given a 4-digit number:
Rearrange its digits to form the largest possible number.
Rearrange its digits to form the smallest possible number (leading zeros allowed).
Subtract the smaller number from the larger number.
Repeat the process until the number becomes 6174.

Solution:
Validate input numbers:
Reject numbers with less than 4 digits
Reject numbers with more than 4 digits
Reject numbers where all digits are identical
Reject negative numbers

For all valid numbers from 1000 to 9999:
Compute how many steps it takes to reach 6174

Determine:
The maximum number of steps required
All numbers that take that maximum number of steps
Display helpful messages for invalid inputs */

int main()
{
    int maxSteps = 0;
    std::vector<int> hardestNumbers;

    std::cout << "Analyzing Karprekar Routine (1000 - 9999)\n\n";

    for (int i = 1000; i <= 9999; ++i)
    {

        if (!is_valid_karprekar_number(i))
            continue;

        int steps = karprekar_steps_to_6174(i);

        if (steps > maxSteps)
        {
            maxSteps = steps;
            hardestNumbers.clear();
            hardestNumbers.push_back(i);
        }
        else if (steps == maxSteps)
        {
            hardestNumbers.push_back(i);
        }

        std::cout << std::setw(4) << i << " -> " << steps << " steps\n";
    }

    std::cout << "\n";
    std::cout << "Max steps required: " << maxSteps << "\n";

    std::cout << "Numbers that take max steps:\n";
    for (int n : hardestNumbers)
    {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    return 0;
}