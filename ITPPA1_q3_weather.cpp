//
// Created by jacobus on 2025/10/30.
//
// Author: Jacobus Erasmus
// Date: 2025-10-30
// Course: ITPPA1
// Assignment: Project Submission
// Documentation: ITPPA1_q3_weather.md
// Filename: ITPPA1_q3_weather.cpp
// Title: Weather Information System

// Description:
// This file is part of the ITPPA1 project submission. This program allows users to input weather data for multiple days
// and then displays a summary of the weather information. The output format is designed to be clear and user-friendly.
//
#include <string>
#include <iostream>
#include <iomanip>
using namespace std;

int temps[7];
int totalTemp = 0;
int highTemp = -273; // Initialize to absolute zero
int lowTemp = 1000;  // Initialize to a high value

int main()
{
    cout << "Enter the temperature for 7 days:" << endl;
    for (int i = 0; i < 7; i++)
    {
        cout << "Day " << (i + 1) << ": ";
        cin >> temps[i];
        totalTemp += temps[i];
        if (highTemp < temps[i]) {
            highTemp = temps[i];
        }
        if (lowTemp > temps[i])
        {
            lowTemp = temps[i];
        }
    }

    cout << endl;
    cout << "Average Temperature :" << fixed << setprecision(2) << (totalTemp / 7) << "°C" << endl;
    cout << "Highest Temperature: " << highTemp << "°C" << endl;
    cout << "Lowest Temperature : " << lowTemp << "°C" << endl;
    cout << "Temperatures in the order entered:" << endl << endl;

    for (int i=0; i<7; i++)
    {
        cout << "Day " << (i + 1) << ": " << temps[i] << "°C" << endl;
    }
}
