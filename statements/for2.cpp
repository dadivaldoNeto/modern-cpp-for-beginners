/*
Write a program that defines an array of 5 integers. Use the for-loop to print the array elements and their indexes.
std::cout << "arr[" << i << "] = " << arr[i] << '\n';
*/

#include <iostream>

int main()
{
    const int size = 5;
    int arr[size] = {1, 2, 3, 4, 5};

    for (int i = 0; i < size; ++i)
    {
        std::cout << "arr[" << i << "] = " << arr[i] << '\n';   
    }
}