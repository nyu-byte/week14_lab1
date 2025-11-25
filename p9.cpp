#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream input("input.txt");
    ofstream even("even.txt");
    int num;

    while (input >> num) {
        if (num % 2 == 0) {
            even << num << " ";
        }
    }

    input.close();
    even.close();
    return 0;
}