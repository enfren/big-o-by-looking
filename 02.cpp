#include <iostream>
using namespace std;

/**
 * @brief 02 – What is the time complexity of this function?
 * @param n Input size
 */
void func2(int n) {
    for(int i = 0; i < 20; i++) {
        cout << i << " ";
    }
}

int main() { func2(1000000000); return 0; }
