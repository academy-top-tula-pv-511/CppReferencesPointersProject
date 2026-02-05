#include <iostream>

void ReferencesPointersWelcome();

void DynamicNewExamples();

void Swap(int& a, int& b)
{
    int temp{ a };
    a = b;
    b = temp;
}

void ArrInit(int* const arr)
{

}

int main()
{
    /*int a{ 100 };
    int b{ 200 };
    const int* ptr1;
    ptr1 = &a;
    ptr1 = &b;
    const int size{ 10 };
    int* const ptr2 = new int[10];


    int n{ 123 };
    float x = 123;

    void* pvoid = new int[10];

    float* fptr = (float*)pvoid;
    
    pvoid = &n;
    std::cout << *((float*)pvoid) << "\n";

    pvoid = &x;
    std::cout << *((int*)pvoid) << "\n";*/

    int n;
    int* arr = new int;
    std::cout << &"Hello" << "\n";
    std::cout << &n << "\n";
    std::cout << arr << "\n";
}

void ReferencesPointersWelcome()
{
    int n{ 100 };
    std::cout << n << " " << &n << "\n";

    int* ptr{ &n };
    std::cout << ptr << " " << *ptr << "\n";

    int m = 200;
    std::cout << m << " " << &m << "\n";

    ptr = &m;
    std::cout << ptr << " " << *ptr << "\n";

    *ptr = 300;

    std::cout << m << "\n";


    float x{ 45.5f };
    float* fptr;
    fptr = &x;
    std::cout << fptr << " " << *fptr << "\n";
}

void DynamicNewExamples()
{
    /*int n = 0;
    std::cout << n << " " << &n << "\n";
    func(n);
    std::cout << n << " " << &n << "\n";

    int m = 5;
    std::cout << m << " " << &m << "\n";
    func(m);
    std::cout << m << " " << &m << "\n";*/

    /*int n{ 20 }, m{ 30 };
    std::cout << n << " " << m << "\n";
    Swap(n, m);
    std::cout << n << " " << m << "\n";*/

    srand(time(0));

    int size;
    std::cout << "Input size of array: ";
    std::cin >> size;

    int* array = new int[size * 2];

    for (int i{}; i < size * 2; i++)
        *(array + i) = rand() % 100;

    for (int i{}; i < size; i++)
        std::cout << array[i] << " ";
    std::cout << "\n";

    for (int i{}; i < size * 2; i++)
        std::cout << *(array + i) << " ";

    int* ptr = nullptr;
    std::cout << ptr;

    if (ptr == nullptr)
    {

    }
}
