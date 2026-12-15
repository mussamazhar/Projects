#include<iostream>
using namespace std; 
void pass(int *arry[4]){

	int arry[4] = {6,7,8,9}; 
}


int main(){
	
	int arr[5] = {1,2,3,4,5}; //1d array 
	
	pass(&arr); 
	
	cout << *arry ;
}