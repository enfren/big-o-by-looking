#include <iostream>
using namespace std;

/**
 * @brief 06 – What is the time complexity of this function?
 * @param n Input size
 */
void func6(int n) {
    for(int i = 0; i < n; i += 5) {
        cout << i << endl;
    }
}

int main() { func6(100); return 0; }
