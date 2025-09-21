#include <iostream>
using namespace std;

int main() {
    int rows = 5;

    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++) {
            cout << "  ";
        }
        for (int j = 1; j <= i; j++){
            if (j == 1 || (i == rows && j == i)) {
                cout << "\033[34m*\033[0m ";
            } else {
                cout << "* ";
            }
        }
        cout << endl;
    }

    return 0;
}
