#include "Model.h"
#include "View.h"
#include "Controller.h"

int main() {
    Library library; 
    LibraryView view; 
    LibraryController controller(library, view);        
    controller.run();
    return 0;
}