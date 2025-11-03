//
// Created by jacobus on 2025/10/30.
//

#include <string>
#include <iostream>
using namespace std;

void createAccount(string& name, string& membershipNumber, int& credits);
void addSessionCredits(int& credits);
void bookSession(int& credits);
void checkCredits(const int& credits);
void displayAccountDetails(string name, string membershipNumber, int credits);

int main()
{
}

void createAccount(string& name, string& membershipNumber, int& credits)
//Prompts the user to enter their name, membership number, and initial session credits (must be at least 1).
{
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter your membership number: ";
    cin >> membershipNumber;
    do
    {
        cout << "Enter initial session credits (at least 1): ";
        cin >> credits;
        if (credits < 1)
        {
            cout << "Session credits must be at least 1. Please try again." << endl;
        }
    }
    while (credits < 1);
}

void addSessionCredits(int& credits)
//Allows the user to add session credits to their account. The amount must be a positive integer.
{
    cout << "Enter the number of session credits to add: ";
    int additionalCredits;
    cin >> additionalCredits;
    if (additionalCredits > 0)
    {
        credits += additionalCredits;
        cout << additionalCredits << " credits added successfully." << endl;
    }
    else
    {
        cout << "Invalid amount. Please enter a positive integer." << endl;
    }
}


void bookSession(int& credits)
//Allows the user to book a session, ensuring they have enough credits to cover the booking. Each session costs 1 credit.
{
    cout << "Booking a session will cost 1 credit." << endl;
    if (credits >= 1)
    {
        credits -= 1;
        cout << "Session booked successfully. Remaining credits: " << credits << endl;
    }
}

void checkCredits (const int &credits)
//Displays the current number of session credits remaining.
{
    cout << "You have " << credits << " session credits remaining." << endl;

}

void displayAccountDetails(string name, string membershipNumber, int credits)
//Displays the member’s name, membership number, and remaining session credits.
{
    cout << "Account Details:" << endl;
    cout << "Name: " << name << endl;
    cout << "Membership Number: " << membershipNumber << endl;
    cout << "Remaining Session Credits: " << credits << endl;
}
