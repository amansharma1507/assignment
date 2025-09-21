#include<iostream>
using namespace std;

int main(){
	/*Write a program to check whether a given number is a 
Prime number or not */

int num ;
bool isprime=true;

cout<<"Enter the number : ";
cin>>num;

if(num<=1){
	isprime=false;
}
else{
	for(int i=2;i<=num/2;i++){
		if(num%i==0){
			isprime=false;
		}
	}
}

if(isprime){
	cout<<"The given number is prime number";
}
else{
	cout<<"The given number is not a prime number";
}
return 0;
}
