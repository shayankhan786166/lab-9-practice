#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int num, sum = 0;
    ofstream out("numbers.txt");
    cout << "Enter 5 numbers: ";
    for (int i = 0; i < 5; i++) {
        cin >> num;
        out << num << endl;
    }
    out.close();
    cout << "Numbers saved in numbers.txt" << endl;
    ifstream in("numbers.txt");
    while (in >> num) {
        sum = sum + num;
    }
    in.close();
    cout << "Sum of numbers: " << sum;
    return 0;
}
