#include <iostream>
using namespace std;

/**
 * @brief 09 – What is the time complexity of this function?
 * @param n Input size
 */
void func9(int n) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < 10; j++) {
            cout << i + j << endl;
        }
    }
}

int main() { func9(20); return 0; }
