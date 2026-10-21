#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {

	string cakeType;
	int length, width, bigSlice, bigLength, bigWidth;
	double panArea, smallPrice, bigPrice;

	cout << "Enter cake type : ";
	getline (cin, cakeType );
	cout << "Enter length of pan (in inches) : ";
	cin >> length;
	cout << "Enter width of pan (in inches) : ";
	cin >> width;

	panArea = length * width;

	if (length < 1 || width < 1)
		cout << "\nInvalid input" << endl;
	else 
	{
		if (length < 2 || width < 2)
		{
			bigSlice = 0;
			smallPrice = panArea * 0.5;
			bigPrice = 0;
		}
		else
		{
			smallPrice = panArea * 0.5;
			if (length % 2 == 1)
				bigLength = length - 1;
			else
				bigLength = length;
			if (width % 2 == 1)
				bigWidth = width - 1;
			else
				bigWidth = width;

			bigSlice = bigLength * bigWidth / 4;
			bigPrice = bigSlice * 0.9;
		}
		cout << "\n------------------------------------------------" << endl;
		cout << "\t\tSummary\n\tCake Type : " << cakeType << endl;
		cout << "\tPan Dimension : " << length << " X " << width << endl;
		cout << "------------------------------------------------" << endl;
		cout << setw(12) << left << "Small Slice";
		cout << setw(20) << right << panArea;
		cout << setw(10) << "RM " << setprecision(2) << fixed << smallPrice << endl;
		cout << setw(12) << left << "Big Slice";
		cout << setw(20) << right << bigSlice;
		cout << setw(10) << "RM " << setprecision(2) << fixed << bigPrice << endl;
		cout << endl << endl;
	}


	return 0;

}