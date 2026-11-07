#include <iostream>
using namespace std;

void title();
int getScore();
double calcAverage(int total);
void result(double avg);

int main()
{
    int score, total = 0;

    title();

    for (int i = 1; i <= 5; i++)
    {
        score = getScore();
        total = total + score;
    }

    double average = calcAverage(total);

    result(average);

    return 0;
}

void title()
{
    cout << "Find Average for 5 Scores" << endl;
    cout << "------------------------------" << endl;
    cout << "------------------------------" << endl;
}

int getScore()
{
    int score;

    do
    {
        cout << "Enter score: ";
        cin >> score;

        if (score < 0 || score > 100)
            cout << "!!! INVALID SCORE" << endl;

    } while (score < 0 || score > 100);

    return score;
}

double calcAverage(int total)
{
    return total / 5.0;
}

void result(double avg)
{
    char grade;

    if (avg >= 80)
        grade = 'A';
    else if (avg >= 65)
        grade = 'B';
    else if (avg >= 50)
        grade = 'C';
    else if (avg >= 40)
        grade = 'D';
    else
        grade = 'F';

    cout << "The average score is " << avg << endl;
    cout << "The average grade is " << grade << endl;
    cout << "------------------------------" << endl;
    cout << "------------------------------" << endl;
}