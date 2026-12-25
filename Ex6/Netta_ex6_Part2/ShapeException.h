#pragma once
#include <exception>

class ShapeException : public std::exception
{
public:
	virtual const char* what() const noexcept override
	{
		return "This is a shape exception!";
	}
};
