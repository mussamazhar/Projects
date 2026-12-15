#include<iostream>
using namespace std ;
struct employ{
	int id;
	float salary;
};

int main(){
	employ e;
	e.id = 323 ;
	e.salary = 45000.3 ;
	cout << "Employ ID is : "<< e.id << endl; 
	cout << "Employ Salary is : "<< e.salary<<endl;
	
}