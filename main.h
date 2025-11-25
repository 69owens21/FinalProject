#include <iostream>
#include <string>
#include <limits> // Required for numeric_limits
#include "BookList.h" // Include the class definition you just wrote!

using namespace std;

// Function to handle bad integer input
void input_error_check() {
    if (cin.fail()) {
        cout << "\n Invalid input. Please enter a number." << endl;
        cin.clear(); // Clear the error flags
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard bad input
    }
}

int main() {
    // 1. Create an instance of your linked list manager
    BookList myLibrary;
    int choice;
    int id;
    string title, author;

    cout << "=== Library Management System using Linked Lists ===" << endl;

    do {
        cout << "\n--- MENU ---" << endl;
        cout << "1. Add New Book" << endl;
        cout << "2. Display All Books" << endl;
        cout << "3. Search Book by ID" << endl;
        cout << "4. Delete Book by ID" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        
        cin >> choice;
        input_error_check(); // Check for bad input after reading choice

        // Consume the newline character left by cin >> choice
        // (Only needed if the next input is getline, but good practice here)
        // cin.ignore(numeric_limits<streamsize>::max(), '\n'); 

        switch (choice) {
            case 1:
                cout << "Enter Book ID (Number): ";
                cin >> id;
                input_error_check();
                if (cin.fail()) { break; } // Skip addition if ID input failed
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear buffer before getline
                cout << "Enter Title: ";
                getline(cin, title);
                cout << "Enter Author: ";
                getline(cin, author);
                myLibrary.addBook(id, title, author);
                break;
            case 2:
                myLibrary.displayAllBooks();
                break;
            case 3:
                cout << "Enter ID to search (Number): ";
                cin >> id;
                input_error_check();
                if (!cin.fail()) {
                    myLibrary.searchBook(id);
                }
                break;
            case 4:
                cout << "Enter ID to delete (Number): ";
                cin >> id;
                input_error_check();
                if (!cin.fail()) {
                    myLibrary.deleteBook(id);
                }
                break;
            case 5:
                cout << "Exiting the system. Goodbye!" << endl;
                break;
            default:
                if (!cin.fail()) { // Only print if choice was read, but wasn't 1-5
                    cout << "\nInvalid choice. Please enter a number from 1 to 5." << endl;
                }
        }
    } while (choice != 5);

    return 0;
}