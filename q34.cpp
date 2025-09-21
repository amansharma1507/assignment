#include<iostream>
using namespace std;

int main(){
	/*Write a program to check whether a given number is 
there in the Fibonacci series or not. */

int num,a=0,b=1,next;
bool found=false;

cout<<"Enter the number : ";
cin>>num;

if(num==0){
	found=true;
}
else if(num==1){
	found=true;
}
else{
	next=a+b;
	while(next<=num){
		if(next==num){
			found=true;
			break;
		}
		a=b;
		b=next;
		next=a+b;
	}
}

if(found){
	cout<<num<<" is in the fibonacci series .";
}
else{
	cout<<num<<" is not in the fibonacci series .";
}
	return 0;
}
