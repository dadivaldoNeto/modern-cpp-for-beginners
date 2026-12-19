#include <iostream>

/*
TASK:
    Write a program that defines an object of type double called mydouble. Define an object 
    of reference type called myreference and initialize it with mydouble. Change the value of 
    myreference. Print the object value using both the reference and the original variable. 
    Change the value of mydouble. Print the value of both objects.
*/

int main()
{
    double mydouble = 4.14;
    double& myreference = mydouble;

    myreference = 7.28;
    std::cout << "The valuea are: " << mydouble << " and " << myreference << '\n';

    mydouble = 10.45;
    std::cout << "The valuea are: " << mydouble << " and " << myreference << std::endl;
}