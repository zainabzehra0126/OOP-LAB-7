#include <iostream>
#include <string>
using namespace std;

class Currency {
	protected:
	    double Amount;
	    string CurrencyCode;
	    string CurrencySymbol;
	    double ExchangeRate;
	
	public:
	    Currency(double amount = 0.0, string code = " ", string symbol = " ", double rate = 0): Amount(amount), CurrencyCode(code), CurrencySymbol(symbol), ExchangeRate(rate){}
	
	    virtual double ConvertToBase(){
	        return Amount * ExchangeRate;
	    }
	
	    virtual double ConvertTo(double targetRate){
	        return (Amount * ExchangeRate) / targetRate;
	    }
	
	    virtual void Display_Currency(){
	        cout << CurrencySymbol << Amount << CurrencyCode << endl;
	    }
};

class Dollar : public Currency{
public:
    Dollar(double amount): Currency(amount, "USD", "$", 200.0) {}

    void Display_Currency() override{
        cout << CurrencySymbol << Amount << endl;
    }
};

class Euro : public Currency{
public:
    Euro(double amount, double rateToUSD)
        : Currency(amount, "EUR", "€", rateToUSD) {}

    void Display_Currency() override {
        cout << CurrencySymbol << Amount << endl;
    }
};

class Rupee : public Currency {
public:
    Rupee(double amount, double rateToUSD)
        : Currency(amount, "INR", "?", rateToUSD) {}

    void Display_Currency() override {
        cout << CurrencySymbol << Amount << endl;
    }
};

int main() {
    Currency* wallet[3];

    wallet[0] = new Dollar(10000);
    wallet[1] = new Euro(50, 1.08);
    wallet[2] = new Rupee(5000, 0.012); 

    for(int i = 0; i < 3; i++){
        wallet[i]->Display_Currency();
        cout << "Base Currency: " << wallet[i]->ConvertToBase() << endl;
    }

    cout << wallet[1]->ConvertTo(1.0) << endl;

    for(int i = 0; i < 3; i++) delete wallet[i];

    return 0;
}
