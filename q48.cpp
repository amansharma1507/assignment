#include<iostream>
using namespace std;

int main(){
	/*printing th given pattern*/
	
	int rows=5;
	
	for(int i=1;i<=rows;i++){
		for(int j=1;j<=i;j++){
			if(j==1){
				cout<<"1 ";
			}
			else if(j==2){
				cout<<"2 ";
			}
			else if(j==3){
				cout<<"3 ";
			}
			else if(j==4){
				cout<<"4 ";
			}
			else{
				cout<<"5";
			}
		}
		cout<<endl;
	}
	return 0;
}
