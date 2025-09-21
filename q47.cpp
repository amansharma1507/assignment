#include <iostream>
using namespace std;

int main(){
	/*printing the given pattern*/
	 
	 int rows = 5;
	 
	 for(int i=1;i<=rows;i++){
	 	for(int j=1;j<=i;j++){
	 		if(j==1){
	 			cout<<"\033[34m*\033[0m ";
			 }
			 else{
			 	cout<<"* ";
			 }
		 }
		 cout<<endl;
	 }
	 return 0;
}
