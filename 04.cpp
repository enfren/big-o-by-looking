#include <iostream>
using namespace std;

/**
 * @brief 04 – What is the time complexity of this function?
 * @param n Input size
 */
void func4(int n) {
    cout << n << endl;
    cout << n + 1 << endl;
    cout << n * n << endl;
    cout << "done" << endl;
}

int main() { func4(999999); return 0; }
