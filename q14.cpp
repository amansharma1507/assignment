#include<iostream>
using namespace std;

int main(){
	/*Write a program that reads two integers from the user 
and determines if the first integer is divisible by the second 
integer.*/
int a ,b ;

cout<<"Enter two integers : ";
cin>>a>>b;

if(a%b==0){
	cout<<"the first integer is divisible by the second integer";
}
else{
	cout<<"the first integer is not divisible by the second integer";
}
return 0;
}
