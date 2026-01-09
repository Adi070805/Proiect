#include <iostream>
#include <memory>
#include <algorithm>

#include "Library.h"
#include "Book.h"
#include "Magazine.h"

int main() {
    Library& library = Library::getInstance();

    int option;
    do {
        std::cout << "\n1. Add Book";
        std::cout << "\n2. Add Magazine";
        std::cout << "\n3. Show Publications";
        std::cout << "\n0. Exit\n";
        std::cin >> option;

        try {
            if (option == 1) {
                auto book = std::make_shared<Book>();
                std::cout << "Title Year Author:\n";
                std::cin >> *book;
                library.addPublication(book);
            }
            else if (option == 2) {
                auto mag = std::make_shared<Magazine>();
                std::cout << "Title Year Issue:\n";
                std::cin >> *mag;
                library.addPublication(mag);
            }
            else if (option == 3) {
                library.showPublications();
                std::cout << "Total books: " << Book::getCount() << "\n";
            }
        }
        catch (const std::exception& e) {   // upcasting
            std::cout << "Error: " << e.what() << "\n";
        }

    } while (option != 0);

    return 0;
}
