#include "Magazine.h"

Magazine::Magazine() : Publication(), issue(0) {}

Magazine::Magazine(const std::string& t, int y, int i)
    : Publication(t, y), issue(i) {}

double Magazine::price() const {
    return 20.0;
}

void Magazine::read(std::istream& is) {
    is >> title >> year >> issue;
}

void Magazine::print(std::ostream& os) const {
    os << "Magazine | " << title << " | " << year << " | issue " << issue;
}
