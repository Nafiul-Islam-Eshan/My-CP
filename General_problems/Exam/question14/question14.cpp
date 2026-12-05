#include <iostream>
using namespace std;

class Number
{
public:
    int value;
    Number(int value)
    {
        this->value = value;
    }
};

// Passing object by value
void byValue(Number n)
{
    n.value = n.value + 10;
    cout << "Inside byValue : " << n.value << endl;
}

// Passing object by reference
void byReference(Number &n)
{
    n.value = n.value + 10;
    cout << "Inside byValue : " << n.value << endl;
}

int main()
{
    Number n(20);
    cout << "Original Value : " << n.value << endl;
    byValue(n);
    cout << "After Passing by Value : " << n.value << endl;
    byReference(n);
    cout << "After Passing by Reference : " << n.value << endl;
    return 0;
}