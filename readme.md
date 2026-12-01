# OOP Lab 10 - Library System in MVC
- **Member A:** <Muhammad Abdul latif> (Model - Model.h)
- **Member B:** <Muhammad Usama> (View & Controller - View.h, Controller.h)
## MVC Architecture & OOP Concepts
- **Model (`Model.h`):** Manages data and business rules (`Item`, `Book`, `DVD`, `Library`). Uses abstract classes, pure virtual functions, inheritance, runtime polymorphism, dynamic memory (`new`/`delete`), and `<<` operator overloading.
- **View (`View.h`):** Handles all console input and output (`LibraryView`) with no business logic.
- **Controller (`Controller.h`):** Connects Model and View (`LibraryController`) using object association (references) and calls polymorphic `Item` methods without any `cin`/`cout`.