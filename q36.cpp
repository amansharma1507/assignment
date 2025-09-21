#include<iostream>
using namespace std;

int main(){
	/*Write a program to check whether two given numbers 
are co-prime numbers or not.*/

int num1,num2,hcf=1,smaller;

cout<<"Enter the numbers : ";
cin>>num1>>num2;

smaller=(num1<num2)?num1:num2;

for(int i=1;i<=smaller;i++){
	if(num1%i==0&&num2%i==0){
		hcf=i;
	}
}

if(hcf==1){
	cout<<num1<< "and "<<num2<<" are co prime numbers";
}
else{
	cout<<num1<<" and "<<num2<<" are not co prime numbers";
}

	return 0;
}
