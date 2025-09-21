#include<iostream>
using namespace std;

int main(){
	/*Write a program to calculate sum of squares of first N 
natural numbers*/

int n;

cout<<"Enter the no.";
cin>>n;

int sum =(n*(n+1)*(2*n+1))/6;

cout<<"Hence the sum of square of first "<<n<<" natural number is : "<<sum;

return 0;
}
