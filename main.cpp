#include <iostream>
#include <vector>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool issued;
};

int main() {
    vector<Book> library;
    int choice;
    do {
        cout << "\n== Library Management ==\n";
        cout << "1 Add Book\n";
        cout << "2 Issue Book\n";
        cout << "3 Display Book\n"; 
        cout << "4 Exit\n";
        cout <<"Enter a choice :";
        cin >> choice;

        if(choice == 1) {
            Book b;
            cout << "Enter ID: "; cin >> b.id;
            cout << "Enter Title: "; cin >> b.title;
            cout << "Enter Author: "; cin >> b.author;
            b.issued = false;
            library.push_back(b);
        } else if(choice == 2) {
            int id; cout << "Enter Book ID to issue: "; cin >> id;
            for(auto &b : library) {
                if(b.id == id && !b.issued) {
                    b.issued = true;
                    cout << "Book issued!\n";
                }
                else{
                    cout << "Book is not issued in this library!\n";
                }
            }
        } else if(choice == 3) {
            for(auto &b : library) {
                cout << b.id << " " << b.title << " by " << b.author 
                     << (b.issued ? " (Issued)" : " (Available)") << endl;
            }
            else{
                cout<<"Invalid Number!";
            }
        }
    } while(choice != 4);
    cout<<"Exit!\nThank you!";
    return 0;
}
