/*
Write a program that defines a class called MyClass with arbitrary data fields. Write a 
user-defined constructor with parameters that initializes data members. Write a user- 
defined copy constructor which copies all the members. Make one object of the class 
called o1 and initialize it with values. Make another object of a class called o2 and 
initialize it with object o. Print data for both objects.
*/

#include <iostream>

class MyClass
{
	private:
		int x;
		double d;

	public:
		MyClass(int xx, double dd) : 
			x { xx }, d { dd }
		{}
		MyClass(const MyClass& otherobject) : 
			x { otherobject.x }, d { otherobject.d}
		{
			std::cout << "Copy constructo invoked.\n";
		}

		void printdata()
		{
			std::cout << "The values of x is: " << x << ", the value of d is: " << d << '\n';
		}
};

int main()
{
MyClass o1{ 123, 456.789 }; // invokes a user-provided constructor
MyClass o2 = o1; // invokes a user-defined copy constructor
o1.printdata();
o2.printdata();
} 

