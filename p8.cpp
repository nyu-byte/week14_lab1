#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("text.txt");
    string line;
    int count = 0;

    while (getline(file, line)) {
        count++;
    }

    cout << count << endl;
    file.close();
    return 0;
}