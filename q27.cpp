#include<iostream>
using namespace std;

int main(){
	/*Write a program to calculate factorial of a number*/
	
	int n;
	
	cout<<"enter the number : ";
	cin>>n;
	
	int fac=1 ;
	
	for(int i=1;i<=n;i++){
		fac *= i;
	}
	
	cout<<"Hence the factorial of "<<n<<" is : "<<fac;
	
	return 0;
}
