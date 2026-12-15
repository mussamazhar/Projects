#include<iostream>
using namespace std; 
void display(int arry[][3] ){
	
	for (int i = 0 ; i < 2 ; i++){
		for (int k = 0 ; k < 3 ; k++ ){
			cout << arry[i][k] << " ";
		}
		cout << endl ; 
	}
}
int main (){
	int arry[2][3] = {
		{1,2,3},
		{4,5,6}
	}; 
	
	display(arry);
}