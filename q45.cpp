#include<iostream>
using namespace std;

int main(){
	/*drawing the given pattern*/
	
	int rows=4,cols=6;
	
	for(int i=0;i<rows;i++){
		for(int j=0;j<cols;j++){
			if(j==0){
				cout<<"1 ";
			}
			else if(j==1){
				cout<<"2 ";
			}
			else if(j==2){
				cout<<"3 ";
			}
			else if(j==3){
				cout<<"4 ";
			}
			else if(j==4){
				cout<<"5 ";
			}
			else{
				cout<<"6";
			}
		}
		cout<<endl;
	}
	return 0;
}
