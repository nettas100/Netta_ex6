#include <iostream>

#define FORBIDDEN_NUM 8200

int add(int a, int b, bool& isValid)
{
    if (a == FORBIDDEN_NUM || b == FORBIDDEN_NUM || (a + b) == FORBIDDEN_NUM)
    {
        isValid = false;
        return 0;
    }
    isValid = true;
    return a + b;
}

int multiply(int a, int b, bool& isValid)
{
    if (a == FORBIDDEN_NUM || b == FORBIDDEN_NUM)
    {
        isValid = false;
        return 0;
    }

    int sum = 0;
    isValid = true;
    for (int i = 0; i < b; i++)
    {
        sum = add(sum, a, isValid);
        if (!isValid)
        {
            return 0;
        }
    }
    return sum;
}

int pow(int a, int b, bool& isValid)
{
    if (a == FORBIDDEN_NUM || b == FORBIDDEN_NUM)
    {
        isValid = false;
        return 0;
    }

    int exponent = 1;
    isValid = true;
    for (int i = 0; i < b; i++)
    {
        exponent = multiply(exponent, a, isValid);
        if (!isValid)
        {
            return 0;
        }
    }
    return exponent;
}

void printResult(int res, bool isValid)
{
    if (isValid)
    {
        std::cout << res << std::endl;
    }
    else
    {
        std::cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year" << std::endl;
    }
}

int main(void)
{
    bool isValid = true;
    int res = 0;

    res = add(5, 3, isValid);
    printResult(res, isValid);

    res = multiply(4, 6, isValid);
    printResult(res, isValid);

    res = pow(5, 5, isValid);
    printResult(res, isValid);

    res = add(8000, 200, isValid);
    printResult(res, isValid);

    res = multiply(82, 100, isValid);
    printResult(res, isValid);

    res = pow(8200, 2, isValid);
    printResult(res, isValid);

    return 0;
}
