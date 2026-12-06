#include<iostream>
using namespace std;

class BankAccount{
	int accountNumber;
	string accountHolderName;
	double balance;
	
	public :
		BankAccount(int no, string name, double bal) {
        accountNumber = no;
        accountHolderName = name;
        balance = bal;
	    }
	    
	    virtual ~BankAccount() {}
	    
	    double getbalance(){
	    	return balance;
		}
		int getAccNum(){
			return accountNumber;
		}
		void setBalance(double b){
			 balance = b; 
	    }

		virtual void deposit(double amount) {
	        if (amount > 0) {
	            balance += amount;
	            cout << "Deposit Balance = " << balance << endl;
	        } else {
	            cout << "Invalid amount!" << endl;
	        }
		}
		
		virtual void withdraw(double amount){
			if(amount > 0 && amount <= balance){
				balance -= amount;
				cout << "Withdraw balance = " << balance << endl;
			}
			else{
				cout << "Invalid amount...!" << endl;
			}
		}
		
		
		virtual double calculateInterest(){
			return 0;
		}
		
		virtual void displayAccountInfo(){
			cout << "Account No -: " << accountNumber << endl;
			cout << "Account Holder Name -: " << accountHolderName << endl;
			cout << "Account Balance -: " << balance << endl;
		}
};


class SavingsAccount : public BankAccount {
	double interstRate;
	
	public :
		SavingsAccount(int no, string name, double bal, double rate)
		:BankAccount(no, name, bal){
			interstRate = rate;
		}
		
		double calculateInterest(){
			return getbalance() * interstRate / 100;
		}
		
		void displayAccountInfo(){
			cout << "Type  : Savings" << endl;
			BankAccount::displayAccountInfo();
			cout << "Rate   : " << interstRate << "%" << endl;
		}
};


class CheckingAccount : public BankAccount {
	double overdraftLimit;
	
	public :
		CheckingAccount(int no, string name, double bal, double limit)
		:BankAccount(no, name, bal){
			overdraftLimit = limit;
		}
		
		bool checkOverdraft(double amount){
			return amount > getbalance() + overdraftLimit;
		}
		
		void withdraw(double amount){
			if(amount <= 0){
				cout << "Invalid Amount..!" << endl;
			}
			else if(checkOverdraft(amount)){
				cout << "overdraft limit Exceeded..!" << endl;
			}
			else{
				setBalance(getbalance() - amount);
				cout << "withdraw balance = " << getbalance() <<endl;
			}
		}
		
		void displayAccountInfo() {
	        cout << "Type   : Checking" << endl;
	        BankAccount::displayAccountInfo();
	        cout << "Overdraft  : " << overdraftLimit << endl;
	    }
	
};


class FixedDepositAccount : public BankAccount{
	  int term;                               
    double interestRate;
	public:
	    FixedDepositAccount(int no, string name, double bal, int months, double rate)
	        : BankAccount(no, name, bal) {
	        term = months;
	        interestRate = rate;
	    }
	    
	    double calculateInterest(){
	    	return getbalance() * interestRate / 100 * term / 12;
		}
		
		void displayAccount(){
			cout << "Type    :  Fixed Deposit" << endl;
			BankAccount::displayAccountInfo();
			cout <<"Term 	: "<< term << " months" <<endl;	cout <<"Rate 	: "<< interestRate << " %" <<endl;
			
		}
};

class BankSystem{
	BankAccount* accounts[20];
	int count, nextNo;
	
	BankAccount* findAccount(int no){
		for(int i = 0; i < count; i++){
			if(accounts[i]->getAccNum() == no){
				return accounts[i];
			}
		}
		return NULL;
	}
	
	public :
		BankSystem(){
			count = 0;
			nextNo = 1001;
		}
		
		~BankSystem(){
			for(int i =0; i < count; i++){
				delete accounts[i];
			}
		}
		
		void addAccount(){
			if(count == 20){
				cout << "Account limit Full...!" << endl;
				return;
			}
		
		
		int type;
		string name;
		double bal;
		
		cout << "Type (1=Saving, 2=Checking, 3=Fixed Deposit): ";
		cin >> type;
			
		if(type < 1 || type > 3){
			cout << "wrong type..!" << endl;
			return;
		}
		
	
		
		cout << "Enter name -: ";
		cin >> name;
		cout << "Enetr opning balance -:";
		cin >> bal;
		
		switch(type){
			case 1:{
				double rate;
				cout << "Enter interest rate (%) -:";
				cin >> rate;
				accounts[count]= new SavingsAccount(nextNo, name, bal, rate);
				break;
			}
			
			case 2: {
				double limit;
				cout << "Enter overdraft limit -:";
				cin >> limit;
				accounts[count] = new CheckingAccount(nextNo, name, bal, limit);
				break;
			}
			
			case 3: {
				int months;
				double rate;
				cout << "Enter term (months) -: ";
				cin >> months;
				cout << "Enter interest rate (%) -:";
				cin >> rate;
				accounts[count] = new FixedDepositAccount(nextNo, name, bal, months, rate);
				break;
			}
				
		}
		
		cout << "Account created, Account NO = " << nextNo << endl;
		nextNo++;
		count++;
	}
		void displayAllAccount(){
			if(count == 0){
				cout << "No Accounts..!" << endl;
				return;
			}
			for(int i = 0; i < count; i++){
				cout << "----Display All Accounts-------"<< endl;
				accounts[i]->displayAccountInfo();
			}
		}
		
		void searchAccountInfo(){
			int no;
			cout << "Enter account Number -:";
			cin >> no;
			BankAccount* acc = findAccount(no);
			if(acc == NULL){
				cout << "Account not found...!" << endl;
			}
			else{
				acc->displayAccountInfo();
			}
		}
		
		void depositAccount(){
			int no;
			double amount;
			cout << "Enter Account Number -:";
			cin >> no;
			BankAccount* acc = findAccount(no);
			if(acc == NULL){
				cout << "Account not found..!" << endl;
			}
			else{
				cout << "Enter amount -:";
				cin >> amount;
				acc->deposit(amount);
			}
		}
		
		void withdrawAccount(){
			int no;
			double amount;
			cout << "Enter Account Number -:";
			cin >> no;
			BankAccount* acc = findAccount(no);
			if(acc == NULL){
				cout << "Account not found..!" << endl;
			}
			else{
				cout << "Enter amount -:";
				cin >> amount;
				acc->withdraw(amount);
			}
		}
		
		void showInterestRate(){
			int no;
			double amount;
			cout << "Enter Account Number -:";
			cin >> no;
			BankAccount* acc = findAccount(no);
			if(acc == NULL){
				cout << "Account not found..!" << endl;
			}
			else{
				cout << "Interest  = " << acc->calculateInterest() << endl;
			}
	}
};
	 
	
int main(){
	
	BankSystem a1;
	int choice;
	bool isOn = true;
	
	cout << "Welcome to Banking System...!" << endl;
	
	do{
		
		cout << endl;
		cout << "1. Create Account" << endl;
		cout << "2. Display All Account" << endl;
		cout << "3. Search Account by Number" << endl;
		cout << "4. Deposit your Account" << endl;
		cout << "5. Withdraw your Account" << endl;
		cout << "6. Calculate Interest on your Account" << endl;
		cout << "7. Exit...!" << endl;
		cout  << endl;
		
		cout << "Enter Your Choice -: ";
		cin >> choice;
		cout << endl;
		
		switch(choice){
			case 1:
				a1.addAccount();
				break;
				
			case 2:
				a1.displayAllAccount();
				break;
				
			case 3:
				a1.searchAccountInfo();
				break;
				
			case 4:
				a1.depositAccount();
				break;
				
			case 5:
				a1.withdrawAccount();
				break;
			
			case 6:
				a1.showInterestRate();
				break;
				
			case 7:
				isOn = false;
				cout << "Program was Exted...!"<< endl;
				break;
				
			default:
				cout << "Enter valid Input...!"<< endl;
		}
	}while(isOn);
	
	return 0;
}





