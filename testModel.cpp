#include <iostream>
#include "Model.h"
using namespace std;

int main() {
    Library lib;
    int bId = lib.addBook("OOP Made Easy", "S. Malik");
    int dId = lib.addDVD("Space Journey", 120);

    cout << lib.getItem(0) << endl;
    cout << lib.getItem(1) << endl;

    cout << "Borrow book: " << lib.borrowItem(bId) << endl;
    cout << "Borrow book again: " << lib.borrowItem(bId) << endl;
    cout << "Return DVD (not borrowed): " << lib.returnItem(dId) << endl;

    Item* missing = lib.findById(99);
    cout << "Find id 99: " << (missing == nullptr ? "not found" : "found") << endl;

    Item* dvd = lib.findById(dId);
    if (dvd != nullptr) {
        cout << dvd->getTitle() << " can be kept for " << dvd->loanDays() << " days" << endl;
    }

    cout << lib.getItem(0) << endl;

    return 0;
}