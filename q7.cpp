#include<iostream>
using namespace std;

int main(){
	
// Write a program to input an ASCII code from the user and print its corresponding character.
	int ASCII;
	
	cout<<"enter the ASCII code ";
	cin>>ASCII;
	
	cout<<"the character corresponding to "<<ASCII<<" is "<<char(ASCII);
	
	return 0;
}
