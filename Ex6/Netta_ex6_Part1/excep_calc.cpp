#include <iostream>
#include <stdexcept>

#define FORBIDDEN_NUM 8200
#define ERROR_MSG "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year"

int add(int a, int b)
{
    if (a == FORBIDDEN_NUM || b == FORBIDDEN_NUM || (a + b) == FORBIDDEN_NUM)
    {
        throw std::runtime_error(ERROR_MSG);
    }
    return a + b;
}

int multiply(int a, int b)
{
    if (a == FORBIDDEN_NUM || b == FORBIDDEN_NUM)
    {
        throw std::runtime_error(ERROR_MSG);
    }

    int sum = 0;
    for (int i = 0; i < b; i++)
    {
        sum = add(sum, a);
    }
    return sum;
}

int pow(int a, int b)
{
    if (a == FORBIDDEN_NUM || b == FORBIDDEN_NUM)
    {
        throw std::runtime_error(ERROR_MSG);
    }

    int exponent = 1;
    for (int i = 0; i < b; i++)
    {
        exponent = multiply(exponent, a);
    }
    return exponent;
}

int main(void)
{
    try
    {
        std::cout << add(10, 20) << std::endl;
        std::cout << multiply(7, 8) << std::endl;
        std::cout << pow(5, 5) << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    try
    {
        std::cout << add(8100, 100) << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    try
    {
        std::cout << multiply(82, 100) << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    try
    {
        std::cout << pow(8200, 1) << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    return 0;
}
