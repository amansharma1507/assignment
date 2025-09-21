#include<iostream>
using namespace std;

	/*Write a program to find next Prime number of a given 
number. */

bool isprime(int n){
	if(n<2) 
	return false;
	for(int i=2; i<=n/2 ; i++){
		if(n%i==0) 
		return false;
	}
	return true;
}
int main(){
	int num;
	
	cout<<"Enter the number : ";
	cin>>num;
	
	int next = num+1;
	while(!isprime(next)){
		next++;
	}
	cout<<"The next prime number after "<<num<<" is "<<next;
return 0;
}
