#include<iostream>
using namespace std;

int main(){
	/*Create a program that takes the lengths of three sides of a 
triangle as input and determines whether the triangle is 
equilateral, isosceles, or scalene. */

int a, b , c;

cout<<"enter the three sides of triangle";
cin>>a>>b>>c;

if(a==b==c){
	cout<<"The given triangle is equilateral triangle ";
}
else if(a==b||b==c||a==c){
	cout<<"The given triangle is isosceles triangle ";
}
else{
	cout<<"The given triangle is scalene triangle ";
}
return 0;
}
