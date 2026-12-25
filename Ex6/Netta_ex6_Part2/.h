#pragma once
#include <exception>

class InputException : public std::exception
{
public:
	virtual const char* what() const noexcept override
	{
		return "Invalid input! Please enter a valid number.";
	}
};
#pragma once
