#pragma once
#include "Publication.h"

class Book : public Publication {
private:
    std::string author;
    static int bookCount;

public:
    Book();
    Book(const std::string&, int, const std::string&);
    Book(const Book&);
    Book& operator=(const Book&);
    ~Book() override;

    double price() const override;

    void read(std::istream&) override;
    void print(std::ostream&) const override;

    bool operator>(const Book&) const;   // operator membru
    static int getCount();               // funcție statică
};