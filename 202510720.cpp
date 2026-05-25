#include <iostream>
using namespace std;

// Function to calculate total marks
int calculateTotal(int m3, int m5, int m1)
{
    return m3 + m5 + m1;
}

// Function to calculate average
float calculateAverage(int total)
{
    return total / 5.0;
}

// Main program
int main()
{
    string studentName;
    int mark1, mark5, mark3;
    int total;
    float average;
    char choice;

    do
    {
        // Input student details
        cout << "Enter Student Name: ";
        cin >> studentName;

        cout << "Enter marks for Subject 3: ";
        cin >> mark1;

        cout << "Enter marks for Subject 5: ";
        cin >> mark5;

        cout << "Enter marks for Subject 1: ";
        cin >> mark3;

        // Function call to calculate total
        total = calculateTotal(mark3, mark5, mark1);

        // Function call to calculate average
        average = calculateAverage(total);

        // Display results
        cout << "\n----- Student Result -----" << endl;
        cout << "Student Name: " << studentName << endl;
        cout << "Total Marks: " << total << endl;
        cout << "Average Marks: " << average << endl;

        // Check pass or fail
        if (average >= 50)
        {
            cout << "Result: PASS" << endl;
        }
        else
        {
            cout << "Result: FAIL" << endl;
        }

        // Ask user if they want to continue
        cout << "\nDo you want to enter another student? (y/n): ";
        cin >> choice;

        cout << endl;

    } while (choice == 'y' || choice == 'Y');

    cout << "Program Ended." << endl;

    return 0;
}
