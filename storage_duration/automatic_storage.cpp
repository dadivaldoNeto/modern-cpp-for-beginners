/*
Write a program that defines two variables of type int with automatic storage duration 
(placed on the stack) inside the main function scope
*/

#include <iostream>

int main()
{
	int x = 321;
	int y = 654;

	std::cout << "The value with automatic storage durations are: " << y << " and " << x << std::endl;
	
}
