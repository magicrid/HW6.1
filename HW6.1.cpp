#include <iostream>

int sum(int value , int value2)
{ 
	return value + value2;
}

int diff(int value, int value2)
{
	return value - value2;
}

int multiplication(int value, int value2)
{
	return value * value2;
}

double division(double value, double value2)
{
	return value / value2;
}

int main()
{
	int a = 5, b = 10;

	int s = sum(a, b);
	int dif = diff(a, b);
	int mult = multiplication(a, b);
	double div = division(a, b);

	std::cout << a << " + " << b << " = " << s << std::endl;
	std::cout << a << " - " << b << " = " << dif << std::endl;
	std::cout << a << " * " << b << " = " << mult << std::endl;
	std::cout << a << " / " << b << " = " << div << std::endl;

	return 0;
}