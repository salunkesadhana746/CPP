/*Create a class `Student` with private attributes `name`, `rollNumber`, 
and a parameterized constructor. Demonstrate the instantiation of objects 
using this constructor with help of array.*/

#include<iostream>
using namespace std;

class Student{
	string name;
	int rollNumber;
	
	public :
		Student(string name, int rollNumber){
			this->name = name;
			this->rollNumber = rollNumber;
		}
		
		void displayData(){
			cout << "Student Name -: " << name << endl;
			cout << "Student Roll Number -: " << rollNumber << endl;
			cout << endl;
		}
};

int main(){
	
	Student students[5] ={
		Student("Aarav", 101),
        Student("Diya", 102),
        Student("Rohan", 103),
        Student("Divyani", 104),
        Student("sanu", 105)
	};
	
	cout <<"Students Details....!" << endl;
	
	for(int i = 0; i < 5; i++){
		students[i].displayData();
	};
	
	return 0;
}
