#include "Book.h"

int Book::bookCount = 0;

Book::Book() : Publication(), author("") {
    bookCount++;
}

Book::Book(const std::string& t, int y, const std::string& a)
    : Publication(t, y), author(a) {
    bookCount++;
}

Book::Book(const Book&) = default;
Book& Book::operator=(const Book&) = default;

Book::~Book() {
    bookCount--;
}

double Book::price() const {
    return 50.0;
}

void Book::read(std::istream& is) {
    is >> title >> year >> author;
}

void Book::print(std::ostream& os) const {
    os << "Book | " << title << " | " << year << " | " << author;
}

bool Book::operator>(const Book& other) const {
    return year > other.year;
}

int Book::getCount() {
    return bookCount;
}
