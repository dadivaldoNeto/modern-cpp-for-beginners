/*
Write a program that defines a class with two data members, a user-provided 
constructor, a user-provided move constructor, and a member function that prints the 
data. Invoke the move constructor in the main program. Print the moved-to object data 
fields.
*/

#include <string>
#include <iostream>

class MyClass
{
	private:
		double d;
		std::string s;

	public:

		MyClass(double dd, const std::string &str):
			d{ dd }, s{ str }
			{
			}

		MyClass(MyClass&& otherobject) :
				d{ std::move(otherobject.d) }, s{ std::move(otherobject.s) }
		{
			std::cout << "Move constructor called.\n";
		}

		void printdata()
		{
			std::cout << "The value of double is: " << d << '\n';
			std::cout << "The value of std::string is: " << s << '\n';
		}
};



int main()
{
MyClass o1{ 3.14, "This was in object 1" };
MyClass o2 = std::move(o1); // invokes the move constructor
o2.printdata();
}

