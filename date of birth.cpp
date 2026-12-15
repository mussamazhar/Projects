#include<iostream>
using namespace std;

struct birth{
	int day;
	int month ;
	int year ;
	
};
int main(){
	birth b;
	cout << "Enter your Birth day : " ;
	cin >> b.day ;
	cout << "ENter your Birth Month : "; 
	cin >> b.month ;
	cout << "Enter your Birth Year : ";
	cin >> b.year ;
	cout << "Your Birth is : " << b.day << "/" << b.month << "/" << b.year ;
	
}