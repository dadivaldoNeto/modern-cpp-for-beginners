/*
Write a program that uses a for-loop to print out the counter 15 times. The counter starts at 0.
*/
#include <iostream>

int main()
{
    const int limit = 15;
    for (int i = 0; i < limit; ++i)
    {
        std::cout  << "The counter is now: " << i << '\n';
    }
}