#include<iostream>
using namespace std;

int main(){
	/*Write a program to print first N terms of Fibonacci series. */
	
	int num, a=0,b=1,next;

cout<<"Enter the term of the fibonacci series : ";
cin>>num;

cout<<"The fibonacci series upto "<<num<<"th term is : ";

	for(int i=1;i<=num;i++){
		cout<<a<<" ";
		next=a+b;
		a=b;
		b=next;
	}

	return 0;
}
