#include<iostream>
using namespace std;

class BankAccout{
	double accountNumber, balance;
	string accountHolderName;
	
	public :
		
		   
		BankAccount(){
			
			this->accountNumber = 0;
			this->balance = 0;
			this->accountHolderName = "";	
		}
		
		virtual void deposit(double amount){
			
		}
		
		void setAccount(){
			
			cout << endl;
			
			cout << "Enter your Account Number -: ";
			cin >> this->accountNumber;
			
			cout << "Enter your Accout Holder Name -: ";
			cin >> this->accountHolderName;
			
			cout << "Enter your Balance -: ";
			cin >> this->balance;
			
			cout << endl;
		}
		
		void displayAccountInfo(){
			
		}
		
};

int main(){
	return 0;
}
