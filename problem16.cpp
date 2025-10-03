#include <iostream>
#include <cstdlib>
using namespace std;

void printMatrix(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int element = rand() % 1001;
            cout << element << "\t";
        }
        cout << endl;
    }
}
int main() {
    int n;
    cout << "Enter size of matrix: ";
    cin >> n;
    printMatrix(n);
    return 0;
}
