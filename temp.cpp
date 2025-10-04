#include <iostream>
using namespace std;

int main() {
    char choice;
    double temp;

    cout << "C = Convert Fahrenheit to Celsius\n";
    cout << "F = Convert Celsius to Fahrenheit\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 'C':
        case 'c':
            cout << "Enter temperature in Fahrenheit: ";
            cin >> temp;
            cout << "Temperature in Celsius: " << (temp - 32) / 1.8 << endl;
            break;

        case 'F':
        case 'f':
            cout << "Enter temperature in Celsius: ";
            cin >> temp;
            cout << "Temperature in Fahrenheit: " << (temp * 1.8) + 32 << endl;
            break;

        default:
            cout << "Invalid choice! Please enter C or F." << endl;
    }

    return 0;
}
