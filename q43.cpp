#include<iostream>
using namespace std;

int main(){
	/*printing of given pattern*/
	
	int rows=4,cols=6;
	
	for(int i=0;i<rows;i++){
		
		for(int j=0;j<cols;j++){
			
			if(i==0||i==(rows-1)||j==0||j==(cols-1)){
				if(j==0){
					cout<<"\033[34m*\033[0m";
				}
				else{
					cout<<"*";
				}
			}
			else{
				cout<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
