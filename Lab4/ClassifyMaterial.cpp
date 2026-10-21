#include <iostream>
using namespace std;

int main() {

	double length;

	cout << "Enter the rejected length (cm) : ";
	cin >> length;

	if (length > 0)
	{
		if (length <= 30)
			cout << "Type 1\nApproved to export.\n";
		else if (length > 30 && length <= 50)
			cout << "Type 2\nRepair material.\n";
		else if (length > 50 && length <= 70)
			cout << "Type 3\nOpen selling.\n";
		else
			cout << "Type 4\nRecycle to community.\n";
	}

	else
		cout << "Invalid length";

	return 0;

}