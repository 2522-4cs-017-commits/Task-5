#include <iostream>
#include "Model.h"
#include "View.h"
using namespace std;

int main() {
    Library emptyLib;
    LibraryView view;

    view.showAll(emptyLib);
    view.showSuccess("Test success message");
    view.showError("Test error message");

    return 0;
}