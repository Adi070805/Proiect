#pragma once
#include "Publication.h"

class Magazine : public Publication {
private:
    int issue;

public:
    Magazine();
    Magazine(const std::string&, int, int);

    double price() const override;

    void read(std::istream&) override;
    void print(std::ostream&) const override;
};
