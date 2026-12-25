#pragma once
#include "Shape.h"
#include <iostream>

class Pentagon : public Shape 
{
public:
	Pentagon(std::string nam, std::string col, double side);
	void draw();
	double CalArea();
	double CalPerimeter();
	void setSide(double side);
	double getSide();
private:
	double side;
};

