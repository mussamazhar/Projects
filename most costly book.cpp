#include<iostream>
using namespace std ;
struct book{
	int bookid;
	float price; 
	int pages; 
};
int main(){
	book b1, b2 ;
	cout << "Enter you 1st Book iD " ;
	cin >> b1.bookid ;
	cout << "Enter your 1st book price " ;
	cin >> b1.price ;
	cout << "Enter your 1st book pages ";
	cin >> b1.pages; 
	cout << "Enter your second book ID " ;
	cin >> b2.bookid;
	cout << "Enter your Second book Price ";
	cin >> b2.price; 
	cout << "Enter your Second book pages ";
	cin >> b2.pages; 
	
	if(b1.price > b2.price ){
		cout << "Book 1 price is high " << b1.price << endl;
		cout << "Book 1 ID is  " << b1.bookid << endl;
		cout << "Book 1 Pages is  " << b1.pages << endl;
	}
	else if(b1.price < b2.price ){
		cout << "Book 2 price is high " << b2.price<<endl;
		cout << "Book 2 ID is  " << b2.bookid << endl;
		cout << "Book 2 Pages are  " << b2.pages << endl ;
	}
}