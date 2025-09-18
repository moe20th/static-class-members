#include "Height.h"
#include<iostream>
using namespace std;

Height::Height():feet(0), inches(0)
{
}

Height::Height(int ft, int inch):feet(ft), inches(inch)
{
	if (inches >= 12) {
		feet += inches / 12;
		inches = inches % 12;
	}
}




void Height::print()
{
	cout << "Feet: " << feet << "\t" << "Inches: " << inches << endl;
}





