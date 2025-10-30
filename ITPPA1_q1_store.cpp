//
// Created by jacobus on 2025/10/25.
//

// Author: Jacobus Erasmus
// Date: 2025-10-25
// Course: ITPPA1
// Assignment: Project Submission
// Filename: ITPPA1_q1_store.cpp
// Title: Tech Store Purchase System

// Description:
// This file is part of the ITPPA1 project submission. I attempted this question without arrays or function/procedures
// just as a programming exercise. Also as an exercise I have kept the output exactly the same as in the assignment.
//
// Just for fun. :)

#include <string>
#include <iostream>
#include <iomanip>

using namespace std;

string firstName, surName;
double totalPrice = 0.0;

int main()
{
    int choice = 0;
    int quantity = 0;
    double itemPrice = 0.0;
    int numberOfItems = 0;
    cout << "Please enter your first name: ";
    cin >> firstName;
    cout << "Please enter your last name: ";
    cin >> surName;
    cout << endl;
    cout << "Tech Store Catalogue:" << endl;
    cout << "1. Wireless Mouse - R150.00" << endl;
    cout << "2. Bluetooth Speaker - R250.00" << endl;
    cout << "3. USB Flash Drive - R100.00" << endl;
    cout << "4. Gaming Keyboard - R500.00" << endl;
    cout << "5. Noise-Cancelling Headphones - R750.00" << endl;
    cout << "6. Smartwatch - R1200.00" << endl;
    cout << "7. External Hard Drive - R1000.00" << endl;
    cout << "8. Portable Charger - R300.00" << endl << endl;
    cout << "How many items would you like ot purchase (up to 10)? ";
    cin >> numberOfItems;
    for (int i = 0; i<numberOfItems;i++)
    {
        cout << "Enter the item number (1-8): ";
        cin >> choice;
        cout << "Enter the quantity: ";
        cin >> quantity;

        switch (choice)
        {
        case 1: itemPrice = 150.00;
            break; // Wireless Mouse
        case 2: itemPrice = 250.00;
            break; // Bluetooth Speaker
        case 3: itemPrice = 100.00;
            break; // USB Flash Drive
        case 4: itemPrice = 500.00;
            break; // Gaming Keyboard
        case 5: itemPrice = 750.00;
            break; // Noise-Cancelling Headphones
        case 6: itemPrice = 1200.00;
            break; // Smartwatch
        case 7: itemPrice = 1000.00;
            break; // External Hard Drive
        case 8: itemPrice = 300.00;
            break; // Portable Charger
        case 0: break;
        default: cout << "Invalid choice. Please select a valid item number." << endl;
            break;
        }

        totalPrice += itemPrice * quantity;
    };

    cout << fixed << setprecision(2);
    cout << "\nSubtotal: R" << totalPrice << endl;
    cout << "Discount: R";
    double discount = 0.0;
    if (totalPrice > 2000)

    {
        discount = totalPrice * 0.15;
        totalPrice = totalPrice - discount;
    }
    cout << discount << endl;
    cout << "Final Total: R" << totalPrice << endl;
}
