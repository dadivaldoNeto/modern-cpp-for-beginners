#include <iostream>


#define Print_var(object_type, object) std::cout << "The value of a " << #object_type << " variable is: " << object << '\n';

int main() {
    int _int{ 40 };
    char _char{ 'd'};
    double _double{ 912.2};
    
    Print_var(int, _int)
    Print_var(char, _char)
    Print_var(double, _double)
    return 0;
}
