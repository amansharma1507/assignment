#include<iostream>
#include<cmath>
using namespace std;

int main(){
	/*Write a program to check whether a given number is an 
Armstrong number or not. */

    int num, digits = 0, sum = 0;

    cout << "Enter a number: ";
    cin >> num;

    int temp = num;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = num;
    while (temp > 0) {
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }

       if (sum == num)
        cout << num << " is an Armstrong number." << endl;
    else
        cout << num << " is NOT an Armstrong number." << endl;

    return 0;
}


