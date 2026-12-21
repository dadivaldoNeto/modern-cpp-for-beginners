/*
Write a program which has a function of type int called multiplication accepting two
int parameters by value. The function multiplies those two parameters and returns a
result to itself. Invoke the function in main and assign a result of the function to a local
int variable. Print the result in the console.
*/

#include <iostream>

int multiplication(int, int);

int main()
{
	int var = multiplication(10, 2);
	std::cout << "The result is: " << var << '\n';
}


int multiplication(int a, int b)
{
	return a * b;
}