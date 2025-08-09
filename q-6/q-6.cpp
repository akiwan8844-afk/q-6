// q-6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*
c++ program to check if a password is valid. A valid password has at least 8 characters and contains at least one digit.
*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
	//get password from user
	string passWord;
	cout << "Enter the password: ";
	getline(cin, passWord);
	// Check if the password is valid
	bool  hasDigit = false;
	for (int i = 0; i < passWord.length(); i++) {
		if (passWord[i] >= '0' && passWord[i] <= '9') {
			hasDigit = true;
		}
	}

	if (passWord.length() >= 8 && hasDigit) {
		cout << "Password is valid." << endl;
	}
	else {
		cout << "Password is invalid. It must be at least 8 characters long and contain at least one digit." << endl;
	}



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
