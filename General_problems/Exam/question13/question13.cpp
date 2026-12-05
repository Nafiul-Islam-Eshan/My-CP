#include<iostream>
using namespace std;
float calculateArea(int radius)
{
    return 3.1416 * radius * radius;
}
int calculateArea(int length, int width)
{
    return length * width;
}

int main()
{
    cout << "Area of a circle with radius 5 is " << calculateArea(5) << endl;
    cout << "Area of a rectangle with legth and width respectively 5 and 10 is " << calculateArea(5, 10);
    return 0;
}