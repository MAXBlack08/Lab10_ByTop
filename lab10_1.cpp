#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

double initialLoan, interestRate, annualPayment;

int main(){	
	cout << "Enter initial loan: ";
	cin >> initialLoan;
	cout << "Enter interest rate per year (%): ";
	cin >> interestRate;
	cout << "Enter amount you can pay per year: ";
	cin >> annualPayment;

	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";

	double prev_Balance = initialLoan;
	int year = 1;
	cout << fixed << setprecision(2);
	while (prev_Balance >0){
		double interest = prev_Balance * interestRate / 100;
		double total = prev_Balance + interest;	
		double payment = annualPayment;
		if(total < payment){
			payment = total;
		}
		double new_balance = total - payment;

		 
		cout << setw(13) << left << year; 
		cout << setw(13) << left << prev_Balance;
		cout << setw(13) << left << interest;
		cout << setw(13) << left << total;
		cout << setw(13) << left << payment;
		cout << setw(13) << left << new_balance;
		cout << "\n";	

		prev_Balance = new_balance;
		year++;
	}
	

	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	//you can change input argument of 'setprecision()' to see the effect
	
	
	return 0;
}
