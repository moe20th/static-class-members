#include <iostream>
#include "Car.h"
#include "Counter.h"
#include "Calculator.h"
#include "Height.h"
using namespace std;

int main(){
	Counter c1;
	++c1;
	cout << c1.getCount() << endl;
	Counter c2 = ++c1;
	cout << c2.getCount() << endl;
	c1++;
	cout << c1.getCount() << endl;
	Counter c4;
	Counter c5 = c4++;
	cout << c4.getCount() << endl;
	cout << c5.getCount() << endl;

	Height h1(5, 2);
	Height h2(1, 7);

	Height h3;
	h1 = h1 + h2;

	Height h1(4, 24);
	h1.print();

	cout << 765 % 365;



}

