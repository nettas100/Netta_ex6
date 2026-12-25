#include "Pentagon.h"
#include "ShapeException.h"
#include <iostream>
#include <cmath>

Pentagon::Pentagon(std::string nam, std::string col, double side) : Shape(nam, col) {
	setSide(side);
}

void Pentagon::draw()
{
	std::cout << getName() << std::endl << getColor() << std::endl << "Side is " << getSide() << std::endl
		<< "Area is " << CalArea() << std::endl << "Perimeter is " << CalPerimeter() << std::endl;
}

void Pentagon::setSide(double side) {
	if (side < 0)
	{
		throw ShapeException();
	}
	this->side = side;
}

double Pentagon::getSide() {
	return side;
}

double Pentagon::CalArea() {
	return (1.0 / 4.0) * std::sqrt(5.0 * (5.0 + 2.0 * std::sqrt(5.0))) * side * side;
}

double Pentagon::CalPerimeter() {
	return 5 * side;
}
