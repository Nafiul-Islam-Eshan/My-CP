#include<iostream>
using namespace std;

int main(){
    int a, b, op;
    cout << "Enter two number : ";
    cin >> a >> b;
    cout << "Select Operation :" << endl
         << "1. Addition\n"
         << "2. Subtruction\n"
         << "3. Multiplication\n"
         << "4. Division\n";
    cin >> op;
    switch (op)
    {
    case 1:
        cout << "Sum = " << a+b << endl;
        break;
    case 2:
        cout << "Subtruct = " << a-b << endl;
        break;
    case 3:
        cout << "Mulplication = " << a*b << endl;
        break;
    case 4:
        cout << "Division = " << a/b << endl;
        break;
    
    default:
        cout << "Invalid input. Please Enter 1 to 4.";
        break;
    }
}