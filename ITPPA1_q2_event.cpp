//
// Created by jacobus on 2025/10/25.
//
// Author: Jacobus Erasmus
// Date: 2025-10-25
// Course: ITPPA1
// Assignment: Project Submission
// Documentation: ITPPA1_q2_event.md
// Filename: ITPPA1_q2_event.cpp
// Title: Event Ticket Booking System

// Description:
// This file is part of the ITPPA1 project submission. This program allows users to book tickets for various events.
// The user can select from a list of events, specify the number of tickets, and the program will calculate the total cost.
// The output format is designed to be clear and user-friendly.
//

#include <string>
#include <iostream>
#include <iomanip>
using namespace std;

string firstName, surName;
double totalPrice = 0.0;
int numOfParticipants = 0;

int main()
{
    cout << "Please enter your first name: ";
    cin >> firstName;
    cout << "Please enter your last name: ";
    cin >> surName;
    cout << "Please enter the number of participants" << endl;
    cin >> numOfParticipants;
    cout << endl;
    cout << "Event Ticket Booking System:" << endl;
    cout << "1. 5 km Fun Run: R50" << endl;
    cout << "2. 10 km Marathon: R100" << endl;
    cout << "3. 20 km Bike Race: R150" << endl;
    cout << "4. Swimming Competition: R80" << endl;
    cout << endl;
    for (int i = 0; i < numOfParticipants; i++)
    {
        int choice;
        cout << "Please select the event of participant " << (i + 1) << " (1-4): ";
        cin >> choice;
        switch (choice)
        {
        case 1: totalPrice += 50.0;
            cout << "You have selected the 5 km Fun Run at R50" << endl;
            break; // 5 km Fun Run
        case 2: totalPrice += 100.0;
            cout << "You have selected the 10 km Marathon at R100" << endl;
            break; // 10 km Marathon
        case 3: totalPrice += 150.0;
            cout << "You have selected the 20 km Bike Race at R150" << endl;
            break; // 20 km Bike Race
        case 4: totalPrice += 80.0;
            cout << "You have selected the Swimming Competition at R80" << endl;
            break; // Swimming Competition
        default: cout << "Invalid choice. No charge applied." << endl;
            i--; // Repeat this iteration
            break;
        }
        cout << "Total so far for " << firstName << " " << surName << " and " << numOfParticipants-1  << " participants : R" << fixed << setprecision(2) << totalPrice << endl << endl;
    }

    cout << "Your sub total is " << fixed << setprecision(2) << totalPrice << endl;
    if (totalPrice > 300.0)
    {
        double discount = totalPrice * 0.10;
        totalPrice -= discount;
        cout << "You have received a discount of R" << fixed << setprecision(2) << discount << endl;
    }
    cout << "Your total amount payable is R" << fixed << setprecision(2) << totalPrice << endl;
    cout << "Thank you for booking with us, " << firstName << " " << surName << "!" << endl;
    return 0;
}
