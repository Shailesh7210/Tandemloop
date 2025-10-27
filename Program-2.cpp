#include <iostream>
using namespace std;

int main() {
    int a;
    cout << "Enter a number (a): ";
    cin >> a;

    cout << "Output: ";

    // Start with the first odd number
    int num = 1;

    for (int i = 0; i < a; i++) {
        cout << num;
        if (i < a - 1) cout << ", ";
        num += 2; // move to next odd number
    }

    cout << endl;
    return 0;
}
