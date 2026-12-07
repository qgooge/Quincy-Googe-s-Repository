
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name = "Quincy";
    int age = 19;
    double salary = 25000.00;
    bool arkansasResident = true;

    // Make pointers to the variables
    string* namePtr = &name;
    int* agePtr = &age;
    double* salaryPtr = &salary;
    bool* residentPtr = &arkansasResident;

    // Print the addresses
    cout << "Addresses:" << endl;
    cout << "Name: " << namePtr << endl;
    cout << "Age: " << agePtr << endl;
    cout << "Salary: " << salaryPtr << endl;
    cout << "Arkansas Resident: " << residentPtr << endl;

    // Print the values using pointers
    cout << "\nValues:" << endl;
    cout << "Name: " << *namePtr << endl;
    cout << "Age: " << *agePtr << endl;
    cout << "Salary: " << *salaryPtr << endl;
    cout << "Arkansas Resident: " << boolalpha << *residentPtr << endl;

    return 0;
}
