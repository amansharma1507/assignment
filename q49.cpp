#include<iostream>
using namespace std;

int main(){
	/*printing the given pattern*/
	
	for(int i = 0; i<5;i++){
		for(int j=0;j<=i;j++){
			if(j==0){
				cout<<"\033[31mA\033[0m ";
			}
			else if(j==1){
				cout<<"\033[31mB\033[0m"; 
			}
			else if(j==2){
				cout<<" C";
			}
			else if(j==3){
				cout<<" D";
			}
			else{
				cout<<" E";
			}
		}
		cout<<endl;
	}
	return 0;
}
