#include <iostream>
#include <string>
using namespace std;

class account {
protected: 
	int accno;
	double balance;
	string atm_pin;
	bool is_active;

public:
	account(int accno, double balance, string atm_pin, bool is_active) {
		this->accno = accno;
		this->balance = balance;
		this->atm_pin = atm_pin;
		this->is_active = is_active;

	}
};

class current : public account {
public: 
	double overdraft_balance = 5000;

	current(int accno, double balance, string atm_pin, bool is_active, double overdraft_balance) 
		: account (int accno, double balance, string atm_pin, bool is_active) {
		this->overdraft_balance = overdraft_balance;
	}
};

class saving : public account {
public: 
	double min_balance = 1000;
	double interest_rate = 0.05;

	saving(int accno, double balance, string atm_pin, bool is_active, double min_balance, double interest_rate)
		: account(int accno, double balance, string atm_pin, bool is_active)
		this->min_balance = min_balance;
		this->interest_rate = interest_rate;
};

class person {
protected:
	string name;
	string cnic;
	int age;
	string DOB;
	string phone_no;

public: 

	person(string name, string cnic, int age, string DOB, string phone_no) {
		this->name = name;
		this->cnic = cnic;
		this->age = age;
		this->DOB = DOB;
		this->phone_no = phone_no;
	}
};

class employee : public person {
private:
	string emp_id;
	double salary;
	string position;
	int linked_accno;
};

class customer : public person {
private:
	int linked_accno;
};


int main() {

}