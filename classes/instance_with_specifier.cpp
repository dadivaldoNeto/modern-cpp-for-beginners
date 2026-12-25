/*
Write a program that defines a class called MyClass with one private data member of 
type int called x and two member functions. The first member function called setx(int 
myvalue) will set the value of x to its parameter myvalue. The second member function 
is called getx(), is of type int and returns a value of x. Make an instance of the class and 
use the object to access both member functions
*/

#include <iostream>

class MyClass
{
	private:
		int x;
	public:
		void setx(int);
		int getx(void) const;
};

void MyClass::setx(int v)
{
	x = v;
}

int MyClass::getx(void) const
{
	return x;
}

int main()
{
	MyClass o;
	o.setx(12);
	std::cout << "MyClass::getx() returned: " << o.getx() << std::endl;
}