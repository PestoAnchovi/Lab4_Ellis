/**
 * Lab4_Ellis.cpp
 * Elijah Ellis
 * 2026-02-15
 * A program to generate a multiplication table with input validation.
 */

#include <iostream>
#include <string>
using namespace std;

int main(){
	int x = 0;

	cout << "Please enter a number greater than 4 but less than 10: ";

	do
	{
		
		cin >> x;
		if (x <= 4 || x >= 10) {
			cout << "Error: Number is not between 4 and 10. Please try again: ";
		}
		

		if (x > 4 && x < 10)
		{
			for (int i = 1; i <= x; ++i)
			{
				for (int j = 1; j <= x; ++j)
				{
					cout << i * j << "\t";
				}
				cout << endl;
			}
			break;
		}
		
	} while (x <= 4 || x >= 10); {
		return 0;
	}
	
}