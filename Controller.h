#ifndef CONTROLLER_H
#define CONTROLLER_H

#include <string>
#include "Model.h"
#include "View.h"
using namespace std;

class LibraryController {
private:
    Library& lib;
    LibraryView& view;

    void addBook() {
        string title = view.askText("Title: ");
        string author = view.askText("Author: ");
        int id = lib.addBook(title, author);
        if (id == -1) view.showError("Library is full");
        else view.showSuccess("Book added with id " + to_string(id));
    }

    void addDVD() {
        string title = view.askText("Title: ");
        int minutes = view.askNumber("Minutes: ");
        int id = lib.addDVD(title, minutes);
        if (id == -1) view.showError("Library is full");
        else view.showSuccess("DVD added with id " + to_string(id));
    }

    void borrow() {
        int id = view.askNumber("Item id: ");
        Item* item = lib.findById(id);
        if (item == nullptr) {
            view.showError("No item with id " + to_string(id));
            return;
        }
        if (lib.borrowItem(id)) {
            view.showSuccess("Borrowed " + item->getTitle() + ". Return within " + to_string(item->loanDays()) + " days");
        } else {
            view.showError(item->getTitle() + " is already borrowed");
        }
    }

    void giveBack() {
        int id = view.askNumber("Item id: ");
        Item* item = lib.findById(id);
        if (item == nullptr) {
            view.showError("No item with id " + to_string(id));
            return;
        }
        if (lib.returnItem(id)) {
            view.showSuccess("Returned " + item->getTitle());
        } else {
            view.showError(item->getTitle() + " was not borrowed");
        }
    }

public:
    LibraryController(Library& l, LibraryView& v) : lib(l), view(v) {}

    void run() {
        int choice = -1;
        while (choice != 0) {
            view.showMenu();
            choice = view.askNumber("Choice: ");
            if (choice == 1) addBook();
            else if (choice == 2) addDVD();
            else if (choice == 3) view.showAll(lib);
            else if (choice == 4) borrow();
            else if (choice == 5) giveBack();
            else if (choice == 0) view.showSuccess("Goodbye");
            else view.showError("Invalid choice");
        }
    }
};

#endif