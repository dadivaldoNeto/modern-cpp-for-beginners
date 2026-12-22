/*
Write a program which defines a variable of type int* which points to an object with 
dynamic storage duration (placed on the heap) :
*/

#include <iostream>

int main()
{
	int *p = new int{321};
	std::cout << "The value with a dynamic storage duration is: " << *p << std::endl;
	delete p;
}
