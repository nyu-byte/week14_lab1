#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string filename;
    cin >> filename;

    ifstream file(filename);
    char ch;
    int count = 0;

    while (file.get(ch)) {
        count++;
    }

    cout << count << endl;
    file.close();
    return 0;
}