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

    void addBook() {}
    void addDVD() {}
    void borrow() {}
    void giveBack() {}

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