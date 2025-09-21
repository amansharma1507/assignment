#include <iostream>
using namespace std;

int main() {
    int rows=5;  
    for (int i=rows;i>=1;i--) {
        for (int s=0; s<rows-i;s++) {
            cout << "  ";
        }
        for (int j=1;j<=i;j++) {
            if (j==1) {
                cout << "\033[34m*\033[0m ";
            } else {
                cout << "* ";
            }
        }
        cout << endl;
    }
    return 0;
}

