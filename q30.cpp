#include<iostream>
using namespace std;

int main(){
	/*Write a program to calculate LCM of two numbers*/
	
	int num1, num2, lcm;
	
	cout<<"Enter the numbers : ";
	cin>>num1>>num2;
       
    lcm=(num1>num2)?num1:num2;
    
    while(true){
    	if(lcm%num1==0&&lcm%num2==0){
    		cout<<"Hence the LCM of "<<num1<<" and "<<num2<<" is : "<<lcm;
    		break;
		}
	lcm++;
}
    
	return 0;
}
