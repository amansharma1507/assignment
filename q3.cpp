#include<iostream>
using namespace std;

int main(){
	
	// Write a program to calculate simple interest. 
	
	float principal,rate,time,simple_interest;
	
	cout<<"enter the principal";
	cin>>principal;
	
	cout<<"enter the rate of interest";
	cin>>rate;
	
	cout<<"enter the time";
	cin>>time;
	
	simple_interest = (principal*rate*time)/100;
	
	cout<<"hence simple interest is as:"<<simple_interest<<endl;
	
	return 0;
}
