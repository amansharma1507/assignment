#include<iostream>
using namespace std;

int main(){
	/*Develop a program that takes a month (as an integer from 
1 to 12) and a year as input, then prints the number of days 
in that month, considering leap years.*/
 
 int month,year,days;
 
 cout<<"Enter the month : ";
 cin>>month;
 
 cout<<"Enter the year : ";
 cin>>year;
 
 if(month==1||month==3||month==5||month==7||month==8||month==10||month==12){
 	cout<<" No. of days in "<<month<<"th month is 31 days.";
 }
 
 else if(month==4||month==6||month==9||month==11){
 	cout<<"No. of days in "<<month<<"th month is 30 days.";
 }
 
 else if(month==2){
 	if(year%4==0){
 		cout<<"No. of days in "<<month<<"th month is 29 days.";
	 }
	 else{
	 	cout<<"No. of days in "<<month<<"th month is 28 days.";
	 }
}
	 
 else{
 	cout<<"Invalid choice.";
 }
return 0;
}
