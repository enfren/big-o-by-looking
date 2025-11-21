#include <iostream>
using namespace std;

/**
 * @brief 07 – What is the time complexity of this function?
 * @param n Input size
 */
void func7(int n) {
    for(int i = 0; i < n; i++) { cout << "A"; }
    for(int i = 0; i < n; i++) { cout << "B"; }
    cout << "Done";
}

int main() { func7(50); return 0; }
