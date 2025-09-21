#include<iostream>
using namespace std;

int main(){
	/*Write a program to calculate sum of cubes of first N 
natural numbers*/

int n;

cout<<"Enter the number : ";
cin>>n;

int sum =(n*(n+1))/2;
sum = sum*sum;

cout<<"Hence the sum of cubes of first "<<n<<" natural numbers is : "<<sum;

return 0; 

}
