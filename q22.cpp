#include<iostream>
using namespace std;

int main(){
	/*Write a program to calculate sum of first N natural numbers*/
	
	int n;
	
	cout<<"Enter a number(n)";
	cin>>n;
	
	 int sum;
	 
	for(int i=1;i<=n;i++){
		sum += i;
	}
	cout<<"The sum of first "<<n<<" natural no. is "<< sum <<endl;
	
	return 0;
}
