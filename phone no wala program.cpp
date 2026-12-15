#include<iostream>
using namespace std; 
struct phone{
	char nationalcode; 
	int areacode;
	int number ;
};
int main (){
	phone p1, p2 = {+92,310-67888888};
	cout << "Enter your phone No . National code Like +92 etc : " ;
	cin >> p1.nationalcode ;
	cout << "Enter your Phone area code like starting three no : " ;
	cin >> p1.areacode; 
	cout << "Enter your Phone no .  :" ; 
	cin >> p1.number ;

	
	cout << p1.nationalcode << p2.nationalcode << endl;
	cout << p1.areacode << p2.areacode << endl ; 
	cout << p1.number << p2.number << endl; 
	
}