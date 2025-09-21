#include<iostream>
using namespace std;

int main(){
	/*Write a program to calculate HCF of two numbers. */
	
	int num1,num2, hcf=1,smaller;
	
	cout<<"Enter the numbers : ";
	cin>>num1>>num2;
	
	smaller=(num1<num2)?num1:num2;
	
	for( int i=1;i<=smaller;i++){
		if(num1%i==0&&num2%i==0){
			hcf=i;
		}
	}
	
	cout<<"Hence HCF of "<<num1<<" and "<<num2<<" is : "<<hcf;
	
	return 0;
}
