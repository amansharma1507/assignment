#include<iostream>
using namespace std;

int main(){
	/*printing the given pattern*/
	
	int rows=4,cols=6;
	
	for(int i=0;i<rows;i++){
		for(int j=0;j<cols;j++){
			if(i==0){
				cout<<"1 ";
			}
			else if(i==1){
				cout<<"2 ";
			}
			else if(i==2){
				cout<<"3 ";
			}
			else{
				cout<<"4 ";
			}
		}
		cout<<endl;
	}
	return 0;
}
