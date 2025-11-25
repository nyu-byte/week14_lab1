#include<iostream>
#include<fstream>
using namespace std;
int main() {
    ifstream f("input.txt"), fout("output.txt");
    int x, cnt = 0;
    while (f >> x) {
        cnt++;
    }
    while (fout >> x) {
        cnt++;
    }
    f.close();
    fout.close();
    cout<<cnt<<endl;
    return 0;
}