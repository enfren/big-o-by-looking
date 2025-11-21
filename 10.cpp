#include <iostream>
using namespace std;

/**
 * @brief 10 – What is the time complexity of this function?
 * @param n Input size
 */
void func10(int n) {
    cout << "Start" << endl;
    for(int i = 0; i < n; i++) { cout << i << endl; }
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) { cout << "x"; }
    }
    cout << "End" << endl;
}

int main() { func10(10); return 0; }
