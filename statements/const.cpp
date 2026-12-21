/*
Write a program that defines three objects of type const int, const double and const
std::string, respectively. Define a fourth const int object and initialize it with a value of
the first const int object. Print out the values of all the variables.
*/

#include <iostream>

int main()
{
	const int i = 18;
	const double d = 15.123;
	const std::string s {"Hello"};
	const int x{i};

	std::cout << "Constant integer i value: " << i << '\n';
	std::cout << "Constant double d value: " << d << '\n';
	std::cout << "Constant std::string s value: " << s << '\n';
	std::cout << "Constant integer x value: " << x << '\n';
}