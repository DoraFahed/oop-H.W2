#include "Book.h"
#include <iostream>
using namespace std;

Book::Book(string t, string a, int y, int q) {
    if (t == "" || a == "" || y == 0 || q == 0) {
        title = "Blue elephant";
        author = "Ahmed Mourad";
        year = 2012;
        quantity = 4;
        return;
    }
    title = t;
    author = a;
    year = y;
    quantity = q;
}

int Book::getQuantity() {
    return quantity;
}

void Book::increaseQuantity(int amount) {
    quantity += amount;
}

void Book::decreaseQuantity(int amount) {
    quantity -= amount;
}

void Book::printBookInfo() {
    cout << "**The Book: " << title << " \t*The Author: " << author
        << " \t *The Year: " << year << " \t* Available Stock: " << quantity << endl;
}

