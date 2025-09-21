#include <iostream>
using namespace std;

int main() {
    int rows = 6;

    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++) {
        	if(s==1){
        		cout<<"\033[34m*\033[0m ";
			}
			else{
            cout << "* ";
        }
        }
        for (int j = 1; j <= i; j++){
            cout<<" ";
        }
        cout << endl;
    }

    return 0;
}
