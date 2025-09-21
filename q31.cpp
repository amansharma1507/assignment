#include<iostream>
using namespace std;

int main(){
	/*Write a program to reverse a given number */
	
	int num, reversed=0,remainder;
	
	cout<<"Enter the number : ";
	cin>>num;
	
	while(num!=0){
		remainder=num%10;
		reversed=reversed*10+remainder;
		num=num/10;
	}
	
	cout<<"Hence the reversed number of "<<num<<" is : "<<reversed;
	
	return 0;
}
