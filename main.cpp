#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main() {
    string bookName[100], author[100];
    int count = 0;
    int choice;

    ifstream file("books.txt");

while (getline(file, bookName[count])) {
    if (!getline(file, author[count])) {
        break;
    }
    count++;
}

file.close();

    while (true) {
        cout << "\n--- Library Management System ---\n";
        cout << "1. Add New Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Delete Book\n";
        cout << "5. Update Book\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cin.ignore();

            cout << "Enter book name: ";
            getline(cin, bookName[count]);

            cout << "Enter author name: ";
            getline(cin, author[count]);

            count++;
            ofstream file("books.txt" , ios::app);

            file << bookName[count -1]<<endl;
            file << author[count - 1]<<endl;

            file.close();

            cout << "Book added successfully!\n";
        }
        else if (choice == 2) {
            if (count == 0) {
                cout << "No books available.\n";
            } else {
                for (int i = 0; i < count; i++) {
                    cout << "\nBook " << i + 1 << endl;
                    cout << "Name: " << bookName[i] << endl;
                    cout << "Author: " << author[i] << endl;
                }
            }
        }
        else if (choice == 3) {
    string searchName;
    bool found = false;

    cin.ignore();

    cout << "Enter book name to search: ";
    getline(cin, searchName);

    for (int i = 0; i < count; i++) {
        if (bookName[i] == searchName) {
            cout << "Book Found!\n";
            cout << "Name: " << bookName[i] << endl;
            cout << "Author: " << author[i] << endl;
            found = true;
        }
    }

    if (found == false) {
        cout << "Book not found!\n";
    }
}else if (choice == 4) {
    string deleteName;
    bool found = false;

    cin.ignore();

    cout << "Enter book name to delete: ";
    getline(cin, deleteName);

    for (int i = 0; i < count; i++) {
        if (bookName[i] == deleteName) {
            for (int j = i; j < count - 1; j++) {
                bookName[j] = bookName[j + 1];
                author[j] = author[j + 1];
            }

            count--;
            found = true;
            cout << "Book deleted successfully!\n";
            break;
        }
    }

    if (found == false) {
        cout << "Book not found!\n";
    }
}

else if (choice == 5) {
    string oldName;
    bool found = false;

    cin.ignore();

    cout << "Enter book name to update: ";
    getline(cin, oldName);

    for (int i = 0; i < count; i++) {
        if (bookName[i] == oldName) {

            cout << "Enter new book name: ";
            getline(cin, bookName[i]);

            cout << "Enter new author name: ";
            getline(cin, author[i]);

            found = true;
            cout << "Book updated successfully!\n";
            break;
        }
    }

    if (found == false) {
        cout << "Book not found!\n";
    }
}
else if (choice == 6) {
    cout << "Thank you!\n";

    ofstream file("books.txt" , ios::out);

for (int i = 0; i < count; i++) {
    file << bookName[i] << endl;
    file << author[i] << endl;
}

file.close();
    break;
}
        else {
            cout << "Invalid choice!\n";
        }
    }

    
    return 0;
}