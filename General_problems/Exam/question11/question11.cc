#include <iostream>
using namespace std;

class Calculate
{
public:
    int sum(int a, int b)
    {
        return a + b;
    }
    int sum(int a, int b, int c){
        return a+b+c;
    }
    double sum(double a, double b){
        return a+b;
    }
    double sum(double a, double b, double c){
        return a+b+c;
    }
};

int main()
{
    Calculate c;
    cout << "1. " << c.sum(45,22) << endl ;
    cout << "2. " << c.sum(45,22, 24) << endl ;
    cout << "3. " << c.sum(45.5,22.454) << endl ;
    cout << "4. " << c.sum(45.5,22.454, 12.456543) << endl ;
}