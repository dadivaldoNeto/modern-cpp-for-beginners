/*
Write a program that overloads arithmetic operator – in terms of a compound arithmetic 
operator -=. Print out the values of the resulting object member fields.
*/

#include <iostream>

class MyClass
{
	private:
		int x;
		double d;

	public:
		MyClass(int xx, double dd):
		x{ xx }, d { dd }
		{
		}
		MyClass& operator-=(const MyClass &otherobject)
		{
			this->x -= otherobject.x;
			this->d -= otherobject.d;
			return *this;
		}
		void printvalues()
		{
			std::cout << "The values of x is: " << x << ", the value of d is: " << d << '\n';
		}
		friend MyClass operator-(MyClass &lhs, const MyClass &rhs)
		{
			lhs -= rhs;
			return lhs;
		}
};

int main()
{
MyClass myobject{ 3, 3.0 };
MyClass mysecondobject{ 1, 1.0 };
MyClass myresult = myobject - mysecondobject;
myresult.printvalues();
}

