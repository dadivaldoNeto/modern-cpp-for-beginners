#include <iostream>

int main()
{
    std::cout << "Please enter a char, an int and a double: ";
    char c;
    int i;
    double d;

    std::cin >> c >> i >> d;
    std::cout << "You entered: " << c << ", " << i << ", " << d << std::endl;
    return 0;
}