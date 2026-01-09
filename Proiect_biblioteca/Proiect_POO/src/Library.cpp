#include "Library.h"
#include <iostream>

void Library::addPublication(const std::shared_ptr<Publication>& p) {
    publications.add(p);
}

void Library::showPublications() const {
    for (const auto& p : publications.getAll()) {
        std::cout << *p << "\n";
    }
}
