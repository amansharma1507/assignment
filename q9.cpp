#include<iostream>
using namespace std;

int main(){
	
	/* WAP to take date as an input in below given format and convert the date format and 
    display the result as given below. 
    User Input date format – “DD/MM/YYYY” (27/11/2022) 
    Output format – “Day – DD , Month – MM , Year – YYYY” 
    (Day – 27, Month – 07, Year – 2022)*/
    
    string date,day,month,year;
    
    cout<<"Enter date in DD/MM/YYYY format : ";
    cin>>date;
    
    day=date.substr(0,2);
    month=date.substr(3,2);
    year=date.substr(6,4);
    
    cout<<" Hence Day : "<<day<<" Month : "<<month<<" Year : "<<year;
	
	return 0;
}
