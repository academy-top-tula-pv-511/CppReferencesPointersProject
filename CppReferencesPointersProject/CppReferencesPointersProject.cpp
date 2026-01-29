#include <iostream>

int main()
{
    int n{ 100 };
    std::cout << n << " " << &n << "\n";

    int& m{ n };
    std::cout << m << " " << &m << "\n";

    m = 200;
    std::cout << n << "\n";

    int* ptr{ &n };
    std::cout << ptr << " " << &ptr << "\n";
}
