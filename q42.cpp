#include<iostream>
using namespace std;

int main(){
	/*Printing of given pattern*/
	
int row=4, col=5;

    for (int i=0; i<row; i++) {
        for (int j=0; j<col; j++) {
            if (j == 0) {
                cout << "\033[34m*\033[0m ";
            } else {
                cout << "* ";
            }
        }
        cout << endl;
    }

    return 0;
}

