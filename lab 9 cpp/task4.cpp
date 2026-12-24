#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    string name;
    int age;
    cout << "Enter name: ";
    getline(cin, name);
    cout << "Enter age: ";
    cin >> age;
    ofstream file("student.txt", ios::app);
    file << "Name: " << name << endl;
    file << "Age: " << age << endl;
    file.close();
    cout << "Data appended in student.txt";
    return 0;
}
