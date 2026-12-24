#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    string name;
    int marks;
    cout << "Enter student name: ";
    getline(cin, name);
    cout << "Enter marks: ";
    cin >> marks;
    ofstream file("student.txt");
    file << "Name: " << name << endl;
    file << "Marks: " << marks << endl;
    file.close();
    cout << "Data saved in student.txt";
    return 0;
}
