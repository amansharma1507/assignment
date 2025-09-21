#include<iostream>
using namespace std;

int main(){
	/*Write a program to count digits in a given number*/
	 int num,count=0;
	 
	 cout<<"Enter the number : ";
	 cin>>num;
	 
	 if (num<0){
	 	num=-num;
	 }
	 
	 if(num==0){
	 	count=1;
	 }
	 else{
	 	while(num>0){
	 		num=num/10;
	 		count++;
		 }
	 }
	 
	 cout<<"Therefore the total digits in "<<num<< " are : "<<count;
	
	return 0;
}
