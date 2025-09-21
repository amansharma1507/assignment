#include<iostream>
using namespace std;

int main(){
	/*Create a program that takes a number (1-7) as input and 
prints the corresponding day of the week.*/

int i;

cout<<"Enter the numbers:";
cin>>i;

if(i==1){
	cout<<"The corresponding day is Monday";
}
else if(i==2){
	cout<<"The corresponding day is Tuesday";
}
else if(i==3){
	cout<<"The corresponding day is Wednesday";
}
else if(i==4){
	cout<<"The corresponding day is Thursday";
}
else if(i==5){
	cout<<"The corresponding day is Friday";
}
else if(i==6){
	cout<<"The corresponding day is Saturday";
}
else if(i==7){
	cout<<"The corresponding day is Sunday";
}
else {
	cout<<"Invalid number";
}
return 0;
}
