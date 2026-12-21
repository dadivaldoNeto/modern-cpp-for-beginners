/*
Write a program which has a function of type void called custommessage. The function
accepts one parameter by reference to const of type std::string and outputs a custom
message on the standard output using that parameter’s value. Invoke the function in
main with a local string.
*/
#include <iostream>

void custommessage(const std::string&);

int main()
{
	std::string h{"Hello World from DadiLand"};
	custommessage(h);
}

void custommessage(const std::string &msg)
{
	std::cout << "The string argument you used is: " << msg;
}