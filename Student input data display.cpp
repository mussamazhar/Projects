//
#include<iostream>
using namespace std; 
struct student{
	int rollno;
	int marks;
	float avg;
	string grade;
};
int main(){
	student s1;
	
	cout << " enter your Roll NO. :" ;
	cin >> s1.rollno;
	cout << "\nEnter your marks : " ;
	cin >> s1.marks ;
	cout << "Enter Your AVerage : " ;
	cin >> s1.avg ;
	cout << "Enter your grade : " ;
	cin >> s1.grade  ;
	
	cout  <<  "Roll no = " <<  s1.rollno <<endl;
	cout << " Marks = " << s1.marks<<endl ;
	cout << " Average = " << s1.avg <<endl ;
	cout << " Grade = " << s1.grade<<endl ;
}