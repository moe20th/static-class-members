#pragma once
class Height
{
private:
	int feet;
	int inches;
public:
	void print();

	Height();
	Height(int ft, int inch);

	Height operator+(Height h2) {
		int ft = feet + h2.feet;
		int inch = inches + h2.inches;
		return Height(ft, inch);
	}



};

