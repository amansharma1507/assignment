#include<iostream>
using namespace std;

int main(){
	/*Write a program that takes a start year and an end year 
from the user and prints all the leap years in that range. */

int start_year,end_year,year;

cout<<"Enter the starting year : ";
cin>>start_year;

cout<<"Enter the ending year : ";
cin>>end_year;

cout<<"Hence all the leap years between "<<start_year<<" and "<<end_year<<" are as : "<< endl;

for(year=start_year;year<=end_year;year++){
	if(year%400==0||year%4==0&&year%100!=0){
		cout<<year<<endl;
	}
}

return 0;
}
