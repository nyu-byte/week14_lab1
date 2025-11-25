#include <iostream>
#include <fstream>
#include <limits>
using namespace std;
int main() {
    ifstream file("numbers.txt");
    if (!file.is_open()) {
        cerr << "Error: Could not open numbers.txt" << endl;
        return 1;
    }
    int largest = numeric_limits<int>::min();
    int number;
    bool foundNumber = false;
    while (file >> number) {
        foundNumber = true;
        if (number > largest) {
            largest = number;
        }
    }
    if (foundNumber) {
        cout << "The largest number is: " << largest << endl;
    } else {
        cout << "The file is empty or contains no valid numbers" << endl;
    }
    file.close();
    return 0;
}