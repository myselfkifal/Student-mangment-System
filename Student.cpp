// Student Management System
// Basic C++ program to manage student details
// This program demonstrates the use of classes, objects, and member functions in C++
#include <iostream>
#include <string>
using namespace std;

// A cpp program to ask student details from user and display them
class Student
{
private:
    string name;
    int age;
    string rollNumber;

public:
    // Function to get student details from user
    void getDetails() // void is used as the function does not return any value
    {
        cout << "Enter student name: ";
        getline(cin, name); // getline is used to allow spaces in the name
        cout << "Enter student age: ";
        cin >> age;

        cout << "Enter student roll number: ";
        cin >> rollNumber;
    }
    // Function to display student details
    void displayDetails()
    {
        cout << "\nStudent Details:\n";
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << rollNumber << endl;
    }
};
int main()
{ // main function - execution starts here
    Student student;
    student.getDetails();
    student.displayDetails();
    return 0;
}

// Date: 11 September 2025
// Author: Zulkifal Khan
