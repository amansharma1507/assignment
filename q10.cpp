#include<iostream>
using namespace std;

int main(){
	/*WAP to take time as an input in below given format and convert the time format and 
	display the result as given below. 
    User Input date format – “HH:MM” */
    
    string time,hour,min;
    
    cout<<"Enter the time in HH:MM format : ";
    cin>>time;
    
    hour=time.substr(0,2);
    min=time.substr(3,2);
    
    cout<<"Hence hour is "<<hour<<" and minute is "<<min;
    
    return 0;
}
