#include<iostream>
using namespace std;

int main(){
	/*Develop a program that converts a temperature from 
Fahrenheit to Celsius or vice versa based on user input. The 
user should specify the type of conversion. */ 
 int choice;
 float temp, converted;
 
 cout<<" Choose one "<<endl;
 cout<<"1. Convert celsius to fahrenheit."<<endl;
 cout<<"2. Convert fahrenheit to celsius."<<endl;
 cout<<" Enter your choice : ";
 cin>>choice;
 
 if(choice==1){
 	cout<<" Enter temperature in celsius : ";
 	cin>>temp;
 	converted=(temp*9/5)+32;
 	cout<<"Temperature in fahrenheit is "<<converted<<"°F"<<endl;
 }
 
 else if(choice==2){
 	cout<<"Enter temperature in fahrenheit : ";
 	cin>>temp;
 	converted=(temp/32)*5/9;
 	cout<<"Temperature in celsius is "<<converted<<"°C"<<endl;
 }
 
 else{
 	cout<<"Invalid choice";
 }

	return 0;
}
