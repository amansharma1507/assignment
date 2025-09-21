#include<iostream>
using namespace std;

int main(){
	/*Write a program to find the Nth term of the Fibonacci 
series.*/

int num, a=0,b=1,next;

cout<<"Enter the term of the fibonacci series : ";
cin>>num;

if(num==1){
	cout<<"The"<<num<<"th term of fibonacci series is "<<a;
}
else if(num==2){
	cout<<"The"<<num<<"th term of fibonacci series is "<<b;
}
else{
	for(int i=3;i<=num;i++){
		next=a+b;
		a=b;
		b=next;
	}
	cout<<"The "<<num<<"th term of fibonacci series is "<<next;
}
	return 0;
}
