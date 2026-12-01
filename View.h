#ifndef VIEW_H
#define VIEW_H

#include <iostream>
#include <string>
#include "Model.h"
using namespace std;

class LibraryView {
public:
    void showMenu() {
        cout << "1.Add book 2.Add DVD 3.Show all 4.Borrow 5.Return 0.Exit\n";
    }

    string askText(string prompt) {
        cout << prompt;
        string text;
        getline(cin >> ws, text);
        return text;
    }

    int askNumber(string prompt) {
        cout << prompt;
        int num;
        cin >> num;
        return num;
    }

    void showAll(const Library& lib) {
        if (lib.size() == 0) {
            cout << "Library is empty\n";
            return;
        }
        for (int i = 0; i < lib.size(); i++) {
            cout << lib.getItem(i) << "\n";
        }
    }

    void showSuccess(string msg) {
        cout << ">> Done: " << msg << "\n";
    }

    void showError(string msg) {
        cout << "[!] " << msg << "\n";
    }
};

#endif