// CurrencyConverter.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	double rate = 1.95583;
	string command;
	double amount;
	double result;

	string command1 = "LevToEuro";
	string command2 = "EuroToLev";

	cout << "Enter command: ";
	cin >> command;

	if (command != command1 && command != command2) {
		cout << "Invalid command" << endl;
		return 0;
	}

	cout << "enter amount: ";
	cin >> amount;

	if (command == command1) {
		result = amount / rate;
	}
	else if (command == command2) {
		result = amount * rate;
	}

	//cout << result << fixed;
	cout << fixed << setprecision(2) << result << endl;

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
