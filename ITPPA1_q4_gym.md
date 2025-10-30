# Question 4  
**40 Marks**

---

## Scenario

**Fitness Membership Management System**

You are tasked with developing a Fitness Membership Management System for a local gym. The system will allow gym members to manage their fitness memberships by performing basic operations such as:

- Creating a membership account
- Adding credits for personal training sessions
- Booking sessions
- Checking the remaining session credits
- Viewing account details

---

## Gym Rules

- Each membership account must start with **at least 1 training session credit**.
- Additional session credits must be added in **positive amounts**.
- Members **cannot book more sessions than their available credits**.
- The system should allow the user to create a membership account and perform various actions until they choose to exit.

---

## Required Functions

- **createAccount(&name, &membershipNumber, &credits):**  
  Prompts the user to enter their name, membership number, and initial session credits (must be at least 1).

- **addSessionCredits(&credits):**  
  Allows the user to add session credits to their account. The amount must be a positive integer.

- **bookSession(&credits):**  
  Allows the user to book a session, ensuring they have enough credits to cover the booking. Each session costs 1 credit.

- **checkCredits(const &credits):**  
  Displays the current number of session credits remaining.

- **displayAccountDetails(name, membershipNumber, credits):**  
  Displays the member’s name, membership number, and remaining session credits.

---

## Menu System and Looping Structure

Create a menu-driven loop that allows members to perform actions repeatedly until they choose to exit.