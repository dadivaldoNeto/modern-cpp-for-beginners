#include <iostream>

/*
TASK:
    Write a program that defines an object of type double. Define a pointer that points to that 
    object. Print the value of the pointed-to object by dereferencing a pointer.
*/

int main()
{
    double d = 12.4;

    double *p = &d;
    std::cout << "The value of the pointed-to object is: " << *p << std::endl;
}