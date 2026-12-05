#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int marks;
};                

int main()
{
    Student s[4];
    for(int i=0; i<4; i++){
        cout << "Enter name and marks:";
        cin >> s[i].name >> s[i].marks;
    }
    for(int i=0; i<4; i++){
        cout << "Name: " << s[i].name << "  Mark: " << s[i].marks << endl;
    }
    return 0;
}