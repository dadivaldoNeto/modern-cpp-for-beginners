/*
Write a program that defines a variable of type int called x, automatic storage duration, 
and a variable of type int* which points to an object with dynamic storage duration. Both 
variables are in the same scope:
*/
#include <iostream>

int main()
{
	int x = 510;
	int *p = new int{120};

	std::cout << "The value with an automatic storage duration is: " << x 
	<< '\n';
	std::cout << "The value with a dynamic storage duration is: " << *p << 
	'\n';
	delete p;
}
