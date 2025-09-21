#include<iostream>
using namespace std;

int main(){
	/*Develop a program that takes a student's score (0-100) as 
input and prints the corresponding grade (e.g., A, B, C, D, F) 
based on a grading scale. */

int score;

cout<<"enter the score of student: ";
cin>>score;

if(score<=25){
	cout<<"the grade of the student is F";
}
else if(score>25&&score<=50){
	cout<<"the grade of the student is E";
}
else if (score>50&&score<=70){
	cout<<"the grade of the student is D";
}
else if(score>70&&score<=85){
	cout<<"the grade of the student is C";
}
else if(score>85&&score<=95){
	cout<<"the grade of the student is B";
}
else{
	cout<<"the grade of the student is A";
}
return 0;
}
