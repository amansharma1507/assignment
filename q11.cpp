#include<iostream>
using namespace std;

int main(){
	/*Write a program to input three characters from the user and display characters with
	 their corresponding ASCII codes.*/
	 
	 char characters[3];
	 
	 cout<<"enter three characters : ";
	 
	 for(int i=0; i<3; i++){
	 	cin>>characters[i];
	 }
	 	cout<<"hence their corresponding ASCII codes are as: "<<endl;
	 	
	 	for(int i=0; i<3; i++){
	 		cout<<characters[i]<<" : "<<int(characters[i])<<endl;
		 }
	 return 0;
}
