#include<iostream>
using namespace std;

class Number{
private:
    int x;
public:
    Number()
    {
        x = 5;
    }
    friend void modify(Number &n);
};
void modify(Number &n){
    n.x = n.x + 5;
    cout << "Modified value using friend function :" << n.x << endl;
}

int main()
{
    Number n1;
    modify(n1) ;
}