#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int N;
    cout << "Enter a number N: ";
    cin >> N;
    ofstream file("count.txt");
    if (!file) {
        cerr << "Error opening file!" << endl;
        return 1;
    }
    for (int i = 1; i <= N; ++i) {
        file << i << endl;
    }
    file.close();
    cout << "Integers from 1 to " << N << " have been written to 'count.txt'." << endl;
    return 0;
}
