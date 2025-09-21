#include<iostream>
using namespace std;

int main(){
/*Write a program that takes three numbers as input and 
finds the middle (second largest) number.*/

int a, b, c;

cout<<"Enter three numbers : ";
cin>>a>>b>>c;

cout<<" Hence the second largest number between "<< a<<" , "<<b<<" and "<<c<<" is : ";

if(a>b&&a<c){
	cout<<a<<endl;
}
else if(b>a&&b<c){
	cout<<b<<endl;
}
else{
	cout<<c<<endl;
}
 
	return 0;
}
