#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct Book {
    int id;
    string title;
    string author;
    Book* next;
};

#ifndef FINALPROJECT_BOOKLIST_H
#define FINALPROJECT_BOOKLIST_H


class BookList {
private: Book* head;

public: BookList() : head(nullptr) {}

    void addBook(int bookId, string bookTitle, string bookAuthor) {
    Book* newBook = new Book;
    newBook->id = bookId;
    newBook->title = bookTitle;
    newBook->author = bookAuthor;
    newBook->next = nullptr;

    if (head == nullptr) {
        head = newBook;
        cout << "\nFirst book added" << endl;
        return;
    }

    Book* current = head;
    while (current -> next != nullptr) {
        current = current->next;
    }

    current->next = newBook;
    cout << "\n Book added to end" << endl;
}

    void displayAllBooks() {
if (head == nullptr) {
    cout << "\nNo books found" << endl;
    return;
}
    cout << "\nInventory" << endl;
    cout << left << setw(5) << "ID"
    << setw(30) << "Title"
    << setw(20) << "Author" << endl;
    cout << string(55, '-') << endl;

    Book* current = head;

    while (current != nullptr) {
        cout << left << setw(5) << current->id
        << setw(30) << current->title
        << setw(20) << current->author << endl;
        current = current->next;
    }
}

    void searchBook(int bookId) {
    if (head == nullptr) {
        cout << "\nNo books found to search" << endl;
        return;
    }
    Book* current = head;
    while (current != nullptr) {
        if (current->id == bookId) {
            cout << "\nBook found!" << endl;
            cout << "ID: " << current->id << endl;
            cout << "Title: " << current->title << endl;
            cout << "Author: " <<current->author << endl;
            return;
        }
        current = current->next;
    }
    cout << "\nBook not found with ID" << bookId << endl;
}
    void deleteBook(int bookId) {
    Book* current  = head;
    Book* previous = nullptr;

    if (current == nullptr) {
        cout << "Nothing to delete" << endl;
        return;
    }
    if (current != nullptr && current->id == bookId) {
        head = current->next;
        delete current;
        cout << "\nBook with ID" << bookId << "deleted" << endl;
        return;
    }
    while (current != nullptr && current->id != bookId) {
        previous = current;
        current = current->next;
    }
    if (current == nullptr) {
        cout << "\nBook with ID" << bookId << "not found" << endl;
        return;
    }
    previous->next = current->next;
    delete current;
    cout << "\nBook with ID" << bookId << "deleted" << endl;
}
    ~BookList() {
    Book* current = head;
    Book* next;
    while (current != nullptr) {
        next = current->next;
        delete current;
        current = next;
    }
    head = nullptr;
}
    int main() {
    BookList myLibrary;
    int choice;
    int id;
    string title;
    string author;
    cout << "Library Management System" << endl;
    do {
        cout << "\nMenu" << endl;
        cout << "1. Add Book" << endl;
        cout << "2. Display All Books" << endl;
        cout << "3. Search Book by ID" << endl;
        cout << "4. Delete Book by ID" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice ) {
            case 1:
                cout << "Enter Book ID: " << endl;
                cin >> id;
                cin.ignore();
                cout << "Enter Title: " << endl;
                getline(cin, title);
                cout << "Enter Author: " << endl;
                getline(cin , author);
                myLibrary.addBook(id, title, author);
                break;
            case 2:
                myLibrary.displayAllBooks();
                break;
            case 3:
                cout << "Enter Book ID to Search: " << endl;
                cin >> id;
                myLibrary.searchBook(id);
                break;
            case 4:
                cout << "Enter Book ID to delete: " << endl;
                cin >> id;
                myLibrary.deleteBook(id);
                break;
            case 5:
                cout << "Exiting. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    } while (choice != 5);
    return 0;
}


        };







#endif //FINALPROJECT_BOOKLIST_H