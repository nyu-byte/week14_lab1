#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream f("input.txt");
    int x, sum = 0;
    while (f >> x) {
        sum += x;
    }
    cout << sum << endl;
    f.close();
    return 0;
}