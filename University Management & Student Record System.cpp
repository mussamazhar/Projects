#include<iostream>
#include<fstream>
using namespace std ; 
struct student{
	int id; 
	string name; 
	int semester ; 
	int subjects; 
	string subnames ;
	float marks1;
	float marks2;
	float marks3;
	float marks4;
	float marks5;
	string sub1;
	string sub2;
	string sub3;
	string sub4;
	string sub5;	
	int type ;
};
student s1; // globally declared

void display(){
	
	ifstream data("studentdata.txt"); 
	string read;
	while(getline(data, read)){
		cout << read << endl; 
	}
	
	
}
void registration(){
	
	ofstream data("Studentdata.txt", ios::app);
	
	
	if(data.tellp() == 0 ){
	
	data << "ID\t" << "Name of student \t" << "Semester\t" << "Total Subjects\t" << "Subjects output With marks " << endl;
}
	
	cout << "Enter Student ID " ;
	cin >> s1.id ; 
	cout<<  "Enter your name :" ; 
	cin.ignore();
	getline(cin, s1.name); 
	
	cout << "Enter Your semester : " ;
	cin >> s1.semester ;
	d1: 
	cout << "Enter your Subjects : "; 
	cin >> s1.subjects ;
	data << s1.id << "\t"<< s1.name << "\t\t\t"<< s1.semester << "\t\t"<< s1.subjects ;
	if(s1.subjects > 5 or s1.subjects <= 0){ 
	cout << "O hell Nah " <<endl; 
	goto d1;
	}
	else if (s1.subjects == 1 ){
		cout << "Good Only one "<<endl; 
		cout << "Enter  subject name : "; 
		cin >> s1.sub1;
		cout << "Enter Marks of  subject :" << s1.sub1 << " : ";
		cin >> s1.marks1;
		data << "\t\t\t"<< s1.sub1 << " : " << s1.marks1 << endl; 
	}
	else if(s1.subjects > 1 && s1.subjects < 3){
		
		cout << "Enter  subject name : "; 
		cin >> s1.sub1;
		cout << "Enter first subject name : "; 
		cin >> s1.sub2;
		cout << "Enter Marks of  subject :" << s1.sub1<< " : " ;
		cin >> s1.marks1;
		cout << "Enter Marks of  subject :" << s1.sub2<< " : " ;
		cin >> s1.marks2;
		data << "\t\t\t"<< s1.sub1 << " : " << s1.marks1; 
		data << "\t\t\t"<< s1.sub2 << " : " << s1.marks2 << endl; 
		
	}
	else if(s1.subjects > 1 && s1.subjects < 4 ){
		
		cout << "Enter  subject name : "; 
		cin >> s1.sub1;
		cout << "Enter first subject name : "; 
		cin >> s1.sub2;
		cout << "Enter first subject name : "; 
		cin >> s1.sub3;
		cout << "Enter Marks of  subject :" << s1.sub1 << " : ";
		cin >> s1.marks1;
		cout << "Enter Marks of  subject :" << s1.sub2 << " : ";
		cin >> s1.marks2;
		cout << "Enter Marks of  subject :" << s1.sub3 << " : ";
		cin >> s1.marks3;
		data << "\t\t\t"<< s1.sub1 << " : " << s1.marks1; 
		data << "\t\t\t"<< s1.sub2 << " : " << s1.marks2; 
		data << "\t\t\t"<< s1.sub3 << " : " << s1.marks3 << endl; 
		
	}
	else if(s1.subjects > 1 && s1.subjects < 5){	
		cout << "Enter  First subject name : "; 
		cin >> s1.sub1;
		cout << "Enter Second subject name : "; 
		cin >> s1.sub2;
		cout << "Enter third subject name : "; 
		cin >> s1.sub3;
		cout << "Enter Fourth subject name : "; 
		cin >> s1.sub4;
		cout << "Enter Marks of  subject :" << s1.sub1 << " : ";
		cin >> s1.marks1;
		cout << "Enter Marks of  subject :" << s1.sub2 << " : ";
		cin >> s1.marks2;
		cout << "Enter Marks of  subject :" << s1.sub3 << " : ";
		cin >> s1.marks3;
		cout << "Enter Marks of  subject :" << s1.sub4 << " : ";
		cin >> s1.marks4;
		data << "\t\t\t"<< s1.sub1 << " : " << s1.marks1; 
		data << "\t\t\t"<< s1.sub2 << " : " << s1.marks2; 
		data << "\t\t\t"<< s1.sub3 << " : " << s1.marks3; 
		data << "\t\t\t"<< s1.sub4 << " : " << s1.marks4 << endl; 
	}
	else if(s1.subjects >= 1 && s1.subjects <= 5){
		cout << "Good one "<<endl; 
		cout << "Enter first subject name : "; 
		cin >> s1.sub1;
		cout << "Enter first subject name : "; 
		cin >> s1.sub2;
		cout << "Enter first subject name : "; 
		cin >> s1.sub3;
		cout << "Enter first subject name : "; 
		cin >> s1.sub4;
		cout << "Enter first subject name : "; 
		cin >> s1.sub5;
		cout << "Enter Marks of  subject :" << s1.sub1 << " : ";
		cin >> s1.marks1;
		cout << "Enter Marks of  subject :" << s1.sub2 << " : ";
		cin >> s1.marks2;
		cout << "Enter Marks of  subject :" << s1.sub3 << " : ";
		cin >> s1.marks3;
		cout << "Enter Marks of  subject :" << s1.sub4 << " : ";
		cin >> s1.marks4;
		cout << "Enter Marks of  subject :" << s1.sub5 << " : ";
		cin >> s1.marks5;
		data << "\t\t\t"<< s1.sub1 << " : " << s1.marks1; 
		data << "\t\t\t"<< s1.sub2 << " : " << s1.marks2; 
		data << "\t\t\t"<< s1.sub3 << " : " << s1.marks3; 
		data << "\t\t\t"<< s1.sub4 << " : " << s1.marks4; 
		data << "\t\t\t"<< s1.sub5 << " : " << s1.marks5 << endl; 
		
		
		
	}
	
	

	data.close();
	
	
}



void hub(){
	
	cout << "1. Register New Student\n2. Display All Students\n3. Search Student\n4. Update Student Record\n5. Delete Student\n6. Calculate Student Result\n7. Display Class Result Sheet\n8. Exit" ;
	cout << "\n\n Enter your choice:" ;
	int choice ; 
	int arr[] = {1,2,3,4,5,6,7,8} ;
	cin >> choice ;
	if(choice == arr[0]){
		cout << "Function is moved to Registration Mode\n" << endl;
		
		registration(); 
		
	}
	else if(choice == arr[1]){
		cout << "Ok Now you want to check the data nice  "<<endl;
		display(); 
	}
}


int main(){
	cout << "====================================" <<endl ;
    cout << "	UNIVERSITY MANAGEMENT" << endl  ;
	cout <<  "==================================== " << endl ; 
	
	hub() ;
}