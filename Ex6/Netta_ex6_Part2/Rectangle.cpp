#include "Shape.h"
#include "Rectangle.h"
#include "Quadrilateral.h"
#include "ShapeException.h"
#include <iostream>

rectangle::rectangle(std::string nam, std::string col, int w, int h) : Quadrilateral(nam, col, h, w) {
}

void rectangle::draw()
{
	std::cout << getName() << std::endl << getColor() << std::endl << "Height is " << getHeight() << std::endl << "Width is " << getWidth() << std::endl
		<< "area is " << CalArea(getWidth(), getHeight()) << std::endl << "is square (1,0)?: " << isSquare(getWidth(), getHeight()) << std::endl;
}

double rectangle::CalArea(double w, double h) {
	if (w < 0 || h < 0)
	{
		throw ShapeException();
	}
	return w * h;
}

bool rectangle::isSquare(int w, int h) {
	if (w == h)
	{
		return true;
	}
	else
	{
		return false;
	}
}
