#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream source("source.txt");
    ofstream copy("copy.txt");
    if (!source) {
        cerr << "Error: could not open source.txt" << endl;
        return 1;
    }
    string line;
    while (getline(source, line)) {
        copy << line << '\n';
    }
    cout << "File successfully copied to copy.txt" << endl;
    source.close();
    copy.close();
    return 0;
}