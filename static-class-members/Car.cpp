#include "Car.h"

int Car::counter = 0;
Car::Car()
{
	counter++;
}
Car::~Car()
{
	counter--;
}

int Car::getCounter()
{
	return counter;
}



