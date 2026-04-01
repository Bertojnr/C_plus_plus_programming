#include <iostream>
#include <string>
using namespace std;

int main()
{
    cout << "Welcome to the Students Registration Portal of Methodist University Ghana..!" << endl;
    cout << "Please tell us about yourself and afterwards, pick a 4 digit PIN number." << endl;

    string fullName;
    string department;
    string courseLevel;
    string campusType;
    string hostelStatus;
    int pin;
    int attempt = 0;

    cout << "Whaat is your full name? " << endl;
    getline(cin, fullName);

    cout << "Which department do you belong to ?: " << endl;
    getline(cin, department);

    cout << "What is your current course level ?: " << endl;
    getline(cin, courseLevel);

    cout << "Enter campus type: " << endl;
    getline(cin, campusType);

    cout << "Are you using hostel services? (true/false)" << endl;
    cin >> hostelStatus;

    bool loggedInAttempt = false;

    while (!loggedInAttempt && attempt < 3)
    {
        cout << "kindly enter your pin number to view your student details..." << endl;
        cin >> pin;
        if (pin == 1234)
        {
            loggedInAttempt = true;
            cout << "You have Sucessfully Logged in" << endl;
            cout << "***************************************" << endl;
            cout << "Full Name: " << fullName << endl;
            cout << "Department: " << department << endl;
            cout << "Course Level: " << courseLevel << endl;
            cout << "Campus Type: " << campusType << endl;
            cout << "Hostel Status: " << hostelStatus << endl;
            cout << "A gentle reminder that you will have challenges in your studies this semester. That is part of the process. Don't give up on yourself. Wishing you the best of luck" << endl;
        }
        else
        {
            attempt++; // Increase attempt inside the loop
            if (attempt < 3) {
                cout << "The Pin Number you entered does not match. Try again!" << endl;
            } else {
                cout << "You have more than 3 failed attempts. Try again tomorrow! Sleep early and Come with plaintain chips" <<endl;
            }
        }
    }

    return 0;
}