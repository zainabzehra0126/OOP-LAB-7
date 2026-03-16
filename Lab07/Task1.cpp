#include <iostream>
#include <string>
using namespace std;

class Account{
	private:
	    int Number;
	    string HolderName;
	    string Type;
	    double Balance;
	
	protected:
	    void setBalance(double amount){
			Balance = amount;
			}
			
	    double getBalance()const{
			return Balance;
			}
	
	    void setType(const string& type){
			Type = type;
			}
			
	    string getType()const{
			return Type;
			}
	
	    void setHolderName(const string& name){
			HolderName = name;
			}
			
	    string getHolderName() const{
			return HolderName;
			}
	
	    void setNumber(int number){
			Number = number;
			}
			
	    int getNumber()const{
			return Number;
			}
	
	public:
	    Account(int number, string name, double balance, string type): Number(number), HolderName(name), Balance(balance), Type(type){}
	
	    virtual void Deposit(double amount){
	        Balance = Balance + amount;
	        cout << "Deposited: " << amount << endl;
	    }
	
	    virtual void Withdraw(double amount){
	        if (amount > Balance) {
	            cout << "Insufficient funds!" << endl;
	        } else {
	            Balance = Balance - amount;
	            cout << "Withdrawn: " << amount << endl;
	        }
	    }
	
	    virtual void Calculate_Interest(){
	        cout << "0% interest rate" << endl;
	    }
	
	    virtual void Print_Statement(){
	        cout << "Account Holder: " << HolderName << endl;
	        cout << "Account Type: " << Type << endl;
	        cout << "Balance: " << Balance << endl;
	    }
	
	    void AccountInfo(){
	        cout << "Account No: " << Number << endl;
	        cout << "Account Holder Name: " << HolderName << endl;
	        cout << "Type: " << Type << endl;
	        cout << "Balance: " << Balance << endl;
	    }
	};

class SavingsAccount: public Account{
	private:
	    double Interest_Rate;
	    double Minimum_Balance;
	
	public:
	    SavingsAccount(int number, string name, double balance, double interest_rate, double minimum_balance): Account(number, name, balance, "Savings"), Interest_Rate(interest_rate), Minimum_Balance(minimum_balance) {}
	
	    void Withdraw(double amount) override{
	        if (getBalance() - amount < Minimum_Balance){
	            cout << "Cannot withdraw! Minimum balance requirement: " << Minimum_Balance << endl;
	        }
			else{
	            setBalance(getBalance() - amount);
	            cout << "Withdrawn: " << amount << endl;
	        }
	    }
	
	    void Calculate_Interest() override{
	        double interest = getBalance() * Interest_Rate / 100;
	        setBalance(getBalance() + interest);
	        cout << "Interest added: " << interest << endl;
	    }
	
	    void Print_Statement() override{
	        cout << "Savings Account for: " << getHolderName() << endl;
	        cout << "Balance: " << getBalance() << endl;
	        cout << "Interest Rate: " << Interest_Rate << endl;
	        cout << "Minimum Balance: " << Minimum_Balance << endl;
	    }
};

class CheckingAccount : public Account{
	private:
	    double Limit;
	
	public:
	    CheckingAccount(int number, string name, double balance, double limit): Account(number, name, balance, "Checking"), Limit(limit) {}
	
	    void Withdraw(double amount) override{
	        if (amount > getBalance() + Limit){
	            cout << "Withdrawal exceeds limit!" << endl;
	        }
			else{
	            setBalance(getBalance() - amount);
	            cout << "Withdrawn: " << amount << endl;
	        }
	    }
	
	    void Calculate_Interest() override{
	        cout << "0% interest rate for checking accounts." << endl;
	    }
	
	    void Print_Statement() override {
	        cout << "Checking Account for " << getHolderName() << endl;
	        cout << "Balance: " << getBalance() << endl;
	        cout << "Limit: " << Limit << endl;
	    }
};

class FixedDepositAccount : public Account{
	private:
	    double Fixed_Interest_Rate;
	    string Maturity_Date;
	
	public:
	    FixedDepositAccount(int number, string name, double balance, double interest_rate, string maturity): Account(number, name, balance, "Fixed Deposit"), Fixed_Interest_Rate(interest_rate), Maturity_Date(maturity){}
	
	    void Withdraw(double amount) override{
	        cout << "Cannot withdraw from Fixed Deposit until: " << Maturity_Date << endl;
	    }
	
	    void Calculate_Interest() override{
	        double interest = getBalance() * Fixed_Interest_Rate / 100;
	        setBalance(getBalance() + interest);
	        cout << "Interest added (Fixed Deposit): " << interest << endl;
	    }
	
	    void Print_Statement() override{
	        cout << "Fixed Deposit Account for " << getHolderName() << endl;
	        cout << "Balance: " << getBalance() << endl;
	        cout << "Fixed Interest Rate: " << Fixed_Interest_Rate << endl;
	        cout << "Maturity Date: " << Maturity_Date << endl;
	    }
};

int main() {
    Account* accounts[5];

    accounts[0] = new SavingsAccount(1, "Zainab", 23000, 5, 1000);
    accounts[1] = new CheckingAccount(2, "Zehra", 20000, 500);
    accounts[2] = new FixedDepositAccount(3, "Fatima", 2000, 7, "2027-12-31");
    accounts[3] = new SavingsAccount(4, "Sumaima", 10000, 5, 1000);
    accounts[4] = new CheckingAccount(5, "Aaisha", 50000, 500);

    for(int i = 0; i < 5; i++){
        accounts[i]->AccountInfo();
        accounts[i]->Deposit(500);
        accounts[i]->Withdraw(600);
        accounts[i]->Calculate_Interest();
        accounts[i]->Print_Statement();
    }

    for(int i = 0; i < 5; i++) delete accounts[i];

    return 0;
}
