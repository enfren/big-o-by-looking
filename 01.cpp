#include <iostream>
using namespace std;

/**
 * @brief 01 – What is the time complexity of this function?
 * @param n Input size
 */
void func1(int n) {
    cout << "Hello world" << endl;
    cout << n + 100 << endl;
}

int main() { func1(1000000000); return 0; }
