#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {1, 2, 8, 9, 12, 46, 76, 82, 15, 20, 30};
    int count[10] = {0};  

    // Count multiples efficiently
    for (int num : numbers) {
        for (int i = 1; i <= 9; i++) {
            if (num % i == 0) {
                count[i]++;
            }
        }
    }

    // Display output in dictionary-like format
    cout << "Output: {";
    for (int i = 1; i <= 9; i++) {
        cout << i << ": " << count[i];
        if (i < 9) cout << ", ";
    }
    cout << "}" << endl;

    return 0;
}
