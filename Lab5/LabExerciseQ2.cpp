#include <iostream>
#include <iomanip>
using namespace std;

int main() {

	int row, column;
	char letter;

	while (true) {
		cout << "Enter your favourite letter: ";
		cin >> letter;
		cout << "Enter the row number (0 to exit): ";
		cin >> row;

		if (row != 0)
		{
			do {
				cout << "Enter the column number (column >= row): ";
				cin >> column;
			} while (column < row);
		}
		else 
		{
			cout << "Program terminated" << endl;
			break;
		}

		for (int i = 0; i < row; i++)
		{
			for (int c = 0; c < (column - i); c++)
			{
				cout << letter;
			}
			cout << endl;
		}
		cout << endl;
	}

	return 0;
}