#pragma once
#include <string>
#include <iostream>

class Publication {
protected:
    std::string title;
    int year;

public:
    Publication();
    Publication(const std::string&, int);
    Publication(const Publication&);
    Publication& operator=(const Publication&);
    virtual ~Publication();

    virtual void read(std::istream&) = 0;
    virtual void print(std::ostream&) const = 0;
    virtual double price() const = 0;

    friend std::ostream& operator<<(std::ostream&, const Publication&);
    friend std::istream& operator>>(std::istream&, Publication&);
};
