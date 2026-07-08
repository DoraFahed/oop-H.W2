#include <iostream>
#include <string>
#include "Book.h"
using namespace std;
int main() {
    Book b1("Palace Walk", "Naguib Mahfouz", 1956, 5);
    Book b2("Men in the Sun", "Ghassan Kanafani", 1963, 3);
    Book b3("Season of Migration", "Tayeb Salih", 1966, 8);
    Book b4("Granada Trilogy", "Radwa Ashour", 1994, 12);
    Book b5("The thief and the dog", "Naguib Mahfouz", 1961, 11);

    cout << "*********************** All books in library***********************\n " << endl;
    b1.printBookInfo();
    b2.printBookInfo();
    b3.printBookInfo();
    b4.printBookInfo();
    b5.printBookInfo();
    cout << "-----------------------------------------------------------------------\n" << endl;

    int Add;
    cout << "\nBook 1 current stock is: " << b1.getQuantity() << endl<<endl;
    cout << "How many books do you want to Add? ";
    cin >> Add;
    b1.increaseQuantity(Add);
    cout << "The quantity after increase = " << b1.getQuantity() << endl;
    cout << "\n------------------------------------------------------" << endl;
    int Sub;
    cout << "Current stock before decrease is: " << b1.getQuantity() << endl;
    cout << "How many books do you want to remove? ";
    cin >> Sub;
    b1.decreaseQuantity(Sub);
    cout << "The quantity after decrease = " << b1.getQuantity() << endl;

    return 0;
}

