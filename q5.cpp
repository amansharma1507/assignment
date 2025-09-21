#include<iostream>
using namespace std;

int main(){
	
	/*Write a program to ask user about the cost price and selling 
price banana per dozen. Calculate the profit or loss earned 
upon selling 25 bananas.*/

float cost_price,selling_price,result;

cout<<"enter the cost price of one dozen banana:";
cin>>cost_price;

cout<<"enter the selling price of one dozen banana:";
cin>>selling_price;

float cp=((cost_price/12)*25);
cout<<"Therefore cost price of 25 banana is : "<<cp<<endl;

float sp=((selling_price/12)*25);
cout<<"and selling price of 25 banana is : "<<sp<<endl;

result=(sp-cp);

if(result>0)
cout<<"total profit earned is"<<result<<endl;

else if(result<0)
cout<<"total loss occured is "<<result<<endl;

else
cout<<"no profit or loss occured"<<endl;

return 0;
}
