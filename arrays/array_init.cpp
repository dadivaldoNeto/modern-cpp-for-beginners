#include <iostream>

/*
TASK:
    write a program that defines and initializes an array of five doubles. Change and print 
    the values of the first and last array elements.
*/

int main() {
    double arr[5] = {1.23, 2.45, 8.52, 6.3, 10.15};

    arr[0] = 20.12;
    auto last = sizeof(arr)/sizeof(arr[0]) - 1;
    arr[last] += 2.15;
    std::cout << "The first array element is: " << arr[0] << '\n';
    std::cout << "The last array element is: " << arr[last] << '\n';
}