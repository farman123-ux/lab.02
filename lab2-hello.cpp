#include <iostream>
#include <string>
using namespace std;
int main() {
    string name;
    int age;
    float gpa;
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your GPA: ";
    cin >> gpa;
    cout << "Student: " << name << ", Age: " << age << ", GPA: " << gpa << endl;
    return 0;
}

