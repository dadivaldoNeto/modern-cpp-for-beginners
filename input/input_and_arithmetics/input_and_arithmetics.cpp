#include <iostream>

int main()
{
    std::cout << "Please enter two integer numbers: ";

    int x, y;
    std::cin >> x >> y;
    int res = x + y;
    std::cout << "The result is: " << res << std::endl;
    return 0; 
}
