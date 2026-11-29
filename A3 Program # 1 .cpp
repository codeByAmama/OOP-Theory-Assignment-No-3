#include<iostream>
using namespace  std;
class Payment{
	public:
	virtual void processPayment(){
		cout<<"Processing Payment"<<endl;
	}
};
class CreditCard: public Payment{
	public:
	void processPayment(){
		cout<<"Payment processed through Credit Card"<<endl;
	}
};
class PayPal: public Payment{
	public:
	void processPayment(){
		cout<<"Payment processed through PayPal"<<endl;
	}
}; 
class BankTransfer: public Payment{
	public:
	void processPayment(){
        cout<<"Payment processed through Bank Transfer"<<endl;
	}
};
int main(){
	Payment *Pay;
    CreditCard c;
    PayPal p;
    BankTransfer b;
    Pay= &c;
    Pay->processPayment();
    Pay= &p;
    Pay->processPayment();
    Pay= &b;
    Pay->processPayment();
	return 0;
}
