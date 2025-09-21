#include<iostream>
using namespace std;

int main(){
	/*Write a program to print all Prime numbers between two 
given numbers.*/

int start,end,num;
bool isprime;

cout<<"Enter the starting number : "<<endl;
cin>>start;

cout<<"Enter the ending number : "<<endl;
cin>>end;

cout<<"Hence all the prime numbers between "<<start<<" and "<<end<<" are : ";

for(num = start;num<=end; num++){
	if(num<2)continue;
	
	isprime=true;
	
	for( int i=2;i<=num/2;i++){
		if( num % i==0){
			isprime=false;
			break;
		}
	}
	if(isprime)
	cout<<num<<" ";
}

return 0;
}
