#include<iostream>
using namespace std;

int main(){
	
	//Write a program to calculate volume of a cuboid. 
	
	float length,breadth,height,volume;
	
	cout<<"enter the length of cuboid:";
	cin>>length;
	
	cout<<"enter the breadth of cuboid:";
	cin>>breadth;
	
	cout<<"enter the height of cuboid:";
	cin>>height;
	
	volume=(length*breadth*height);
	
	cout<<"hence volume of the cuboid:"<<volume;
	
	return 0;
}
