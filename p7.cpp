#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("log.txt", ios::app);
    int num;
    cin >> num;

    file << num << " ";
    file.close();
    return 0;
}