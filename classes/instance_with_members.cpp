/*
Write a program that defines a class called MyClass with three data members of type 
char, int, and bool. Make an instance of that class inside the main function.
*/

#include <iostream>

class MyClass
{
	int x;
	[[no_unique_address]] char c;
	[[no_unique_address]] bool b;
};

int main()
{
	[[maybe_unused]] MyClass o;	
}