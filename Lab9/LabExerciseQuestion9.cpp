#include <iostream>
using namespace std;

char grade[5] = { 'A','B','C','D','E' };
int numstudents[5];


int main() {


	for (int i = 0; i < 5; i++)
	{
		cout << "Enter number of grade " << grade[i] << " students: ";
		cin >> numstudents[i];
	
	}

	cout << "\n----GRAPH: NUMBER OF STUDENTS BASED ON GRADE----\n";

	for (int i = 0; i < 5; i++)
	{
		cout << "Grade " << grade[i] << "| ";

		for (int j = 0; j < numstudents[i]; j++)
		{
			cout << "* ";
		}

		cout << numstudents[i] << endl;
	}
	return 0;
}