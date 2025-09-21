#include<iostream>
using namespace std;

int main(){
	/*Write a program to print all Prime numbers under 100.*/
	int num,i;
	bool isprime;
	cout<<"Prime number below 100 : "<<endl;
	
	for(num=2;num<=100;num++){
	 isprime = true;
	
	for(i=2;i<= num/2;i++){
		if(num%i==0){
			isprime = false;
			break;
		}
	}
	if(isprime){
		cout<<num<<" ";
	}
}
	return 0;
}
