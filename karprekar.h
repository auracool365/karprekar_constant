#ifndef KARPREKAR_H
#define KARPREKAR_H
#include <iostream>

// Helpers
bool is_less_than_four_digits(int num);
bool is_more_than_four_digits(int num);
bool is_all_digits_same(int num);
bool is_valid_karprekar_number(int num);

// Logics
void get_digits(int num, int digits[4]);
int build_number(int digits[4]);
void ascending_sort(int digits[4]);
void descending_sort(int digits[4]);
void reverse_digits(int digits[4]);
int karprekar_iteration(int num);
int karprekar_steps_to_6174(int num);

// Implementation

// Helpers
inline bool is_less_than_four_digits(int num)
{
    return num < 1000;
}

inline bool is_more_than_four_digits(int num)
{
    return num > 9999;
}

inline bool is_all_digits_same(int num)
{
    int last_digit = num % 10;

    for (int i = 0; i < 4; i++)
    {
        if (num % 10 != last_digit)
        {
            return false;
        }
        num /= 10;
    }
    return true;
}

inline bool is_valid_karprekar_number(int num)
{
    // verify if the number is greater than 0
    if (num < 0)
    {
        std::cout << "Negative numbers are invalid" << std::endl;
        return false;
    }

    // check if num is less than 4 digits
    if (is_less_than_four_digits(num))
    {
        std::cout << "Numbers less than 4 digits are invalid" << std::endl;
        return false;
    }

    // check if num is more than 4 digits
    if (is_more_than_four_digits(num))
    {
        std::cout << "Numbers more than 4 digits are invalid" << std::endl;
        return false;
    }

    // check if all digits are the same
    if (is_all_digits_same(num))
    {
        std::cout << "Numbers with all digits same are invalid" << std::endl;
        return false;
    }
    return true;
}

// Logics
inline void get_digits(int num, int digits[4])
{
    for (int i = 3; i >= 0; i--)
    {
        digits[i] = num % 10;
        num /= 10;
    }
}

inline int build_number(int digits[4])
{
    int num = digits[0] * 1000 + digits[1] * 100 + digits[2] * 10 + digits[3];
    return num;
}

inline void ascending_sort(int digits[4])
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = i + 1; j < 4; j++)
        {
            if (digits[i] > digits[j])
            {
                std::swap(digits[i], digits[j]);
            }
        }
    }
}

inline void descending_sort(int digits[4])
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = i + 1; j < 4; j++)
        {
            if (digits[i] < digits[j])
            {
                std::swap(digits[i], digits[j]);
            }
        }
    }
}

inline void reverse_digits(int digits[4])
{
    std::swap(digits[0], digits[3]);
    std::swap(digits[1], digits[2]);
}

inline int karprekar_iteration(int num)
{
    int digits[4];
    get_digits(num, digits);
    ascending_sort(digits);
    int ascending_num = build_number(digits);
    descending_sort(digits);
    int descending_num = build_number(digits);
    reverse_digits(digits);
    int reversed_num = build_number(digits);
    return ascending_num - descending_num - reversed_num;
}

inline int karprekar_steps_to_6174(int num)
{
    int steps = 0;
    while (num != 6174)
    {
        num = karprekar_iteration(num);
        steps++;
        if (num > 10)
        {
            break;
        }
    }
    return steps;
}

#endif // KARPREKAR_H