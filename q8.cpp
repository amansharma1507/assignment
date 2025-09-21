#include<iostream>
using namespace std;

int main(){
	
	/* Write a program to input three characters from the user and 
display characters with their corresponding ASCII codes. */

char char1,char2,char3;

cout<<"enter three characters:";
cin>>char1>>char2>>char3;

cout<<"hence ASCII codes of "<<char1<<" is as "<<int(char1)<<endl;
cout<<"hence ASCII codes of "<<char2<<" is as "<<int(char2)<<endl;
cout<<"hence ASCII codes of "<<char3<<" is as "<<int(char3)<<endl;

return 0;
}
