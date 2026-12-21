/*
Write a program that defines a function of type void called printmessage(). The
function outputs a "Hello World from a function." message on the standard output.
Call the function from main.
*/

#include <iostream>

void printmessage()
{
	std::cout << "Hello World from a function.\n";
}

int main()
{
	printmessage();
}