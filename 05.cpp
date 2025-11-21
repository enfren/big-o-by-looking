#include <iostream>
using namespace std;

/**
 * @brief 05 – What is the time complexity of this function?
 * @param n Input size
 */
void func5(int n) {
    for(int i = 0; i < n + 7; i++) {
        cout << i << " ";
    }
}

int main() { func5(100); return 0; }
