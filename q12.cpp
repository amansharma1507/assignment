#include<iostream>
using namespace std;

int main(){
	/*Create a program that takes a person's age as input and classifies them into different
	 age groups (e.g., child, teenager, adult, senior). */
	 
	 int age;
	 
	 cout<<"enter the age of the person : "<<endl;
	 cin>>age;
	 
	 if(age<13){
	 	cout<<"the person is chid";
	 }
	 else if(age>=13&&age<=19){
	 	cout<<"the person is teenager";
	 }
	 else if(age>19&&age<=59){
	 	cout<<"the person is adult";
	 }
	 else{
	 	cout<<"the person is senior";
	 }
	 return 0;
}
