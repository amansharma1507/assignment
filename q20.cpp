#include<iostream>
using namespace std;

int main(){
	/*Develop a program that takes four numbers as input and 
prints the largest among them.*/

int a , b , c ,d ;

cout<<"Enter the first no."<<endl;
cin>>a;

cout<<"Enter the second no."<<endl;
cin>>b;

cout<<"Enter the third no."<<endl;
cin>>c;

cout<<"Enter the fourth no."<<endl;
cin>>d;

cout<<"Hence largest number between "<<a<<" , "<<b<<" , "<<c<<" and "<<d<<" is ";

if(a>b&&a>c&&a>d){
	cout<<a;
}
else if(b>a&&b>c&&b>d){
    cout<<b;
}
else if(c>a&&c>b&&c>d){
	cout<<c;
}
else{
    cout<<d;
}

return 0;
}
