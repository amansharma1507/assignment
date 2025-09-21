#include<iostream>
using namespace std;

int main(){
	//Write a program to input a character from the user and print its ASCII code. 
	
	char character;
	
	cout<<"enter the character:";
	cin>>character;
	
	cout<<"the ASCII code of "<<character<<" is:"<<int(character)<<endl;
	
	return 0;
}
