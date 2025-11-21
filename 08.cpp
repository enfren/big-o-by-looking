#include <iostream>
using namespace std;

/**
 * @brief 08 – What is the time complexity of this function?
 * @param n Input size
 */
void func8(int n) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << i << " " << j << endl;
        }
    }
}

int main() { func8(10); return 0; }
