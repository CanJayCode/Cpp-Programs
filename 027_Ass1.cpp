#include <iostream>
#include <string>
using namespace std;

// Structure to hold student record
struct Student {
    int rollNo;
    string name;
    float sgpa;
};

// Function to display students
void display(Student s[], int n) {
    cout << "\nRollNo\tName\tSGPA\n";
    for (int i = 0; i < n; i++) {
        cout << s[i].rollNo << "\t" << s[i].name << "\t" << s[i].sgpa << endl;
    }
}

// a) Insertion Sort by SGPA (to get top 10)
void insertionSortSGPA(Student s[], int n) {
    for (int i = 1; i < n; i++) {
        Student key = s[i];
        int j = i - 1;
        while (j >= 0 && s[j].sgpa < key.sgpa) { // Descending order
            s[j + 1] = s[j];
            j--;
        }
        s[j + 1] = key;
    }
    cout << "\nTop 10 Toppers (by SGPA):\n";
    cout << "RollNo\tName\tSGPA\n";
    for (int i = 0; i < n && i < 10; i++) {
        cout << s[i].rollNo << "\t" << s[i].name << "\t" << s[i].sgpa << endl;
    }
}

// b) Shell Sort by Name (Alphabetical order)
void shellSortName(Student s[], int n) {
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            Student temp = s[i];
            int j = i;
            while (j >= gap && s[j - gap].name > temp.name) {
                s[j] = s[j - gap];
                j -= gap;
            }
            s[j] = temp;
        }
    }
    cout << "\nStudents arranged alphabetically by Name:\n";
    display(s, n);
}

// Helper for Radix Sort (Counting Sort by digit)
int getMaxRoll(Student s[], int n) {
    int max = s[0].rollNo;
    for (int i = 1; i < n; i++) {
        if (s[i].rollNo > max)
            max = s[i].rollNo;
    }
    return max;
}

void countSort(Student s[], int n, int exp) {
    Student output[50]; // assuming max 50 students
    int count[10] = {0};

    // Count frequency
    for (int i = 0; i < n; i++)
        count[(s[i].rollNo / exp) % 10]++;

    // Cumulative count
    for (int i = 1; i < 10; i++)
        count[i] += count[i - 1];

    // Build output
    for (int i = n - 1; i >= 0; i--) {
        output[count[(s[i].rollNo / exp) % 10] - 1] = s[i];
        count[(s[i].rollNo / exp) % 10]--;
    }

    // Copy back
    for (int i = 0; i < n; i++)
        s[i] = output[i];
}

// c) Radix Sort by Roll Number
void radixSortRoll(Student s[], int n) {
    int m = getMaxRoll(s, n);
    for (int exp = 1; m / exp > 0; exp *= 10) {
        countSort(s, n, exp);
    }
    cout << "\nStudents arranged by Roll Number (Ascending):\n";
    display(s, n);
}

// ----------------- Main Menu -----------------
int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student s[50];
    cout << "Enter student details (RollNo Name SGPA):\n";
    for (int i = 0; i < n; i++) {
        cin >> s[i].rollNo >> s[i].name >> s[i].sgpa;
    }

    int choice;
    do {
        cout << "\n---- MENU ----";
        cout << "\n1. Display all students";
        cout << "\n2. Find top 10 toppers (Insertion Sort by SGPA)";
        cout << "\n3. Arrange alphabetically by Name (Shell Sort)";
        cout << "\n4. Arrange by Roll No (Radix Sort)";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
        case 1: display(s, n); break;
        case 2: insertionSortSGPA(s, n); break;
        case 3: shellSortName(s, n); break;
        case 4: radixSortRoll(s, n); break;
        case 5: cout << "Exiting...\n"; break;
        default: cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}