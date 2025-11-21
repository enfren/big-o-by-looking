#include <iostream>
using namespace std;

/**
 * @brief 03 – What is the time complexity of this function?
 * @param n Input size
 */
void func3(int n) {
    for(int i = 0; i < n; i++) {
        cout << i << endl;
    }
}

int main() { func3(100); return 0; }
