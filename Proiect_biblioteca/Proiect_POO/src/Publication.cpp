#include "Publication.h"

Publication::Publication() : year(0) {}

Publication::Publication(const std::string& t, int y)
    : title(t), year(y) {}

Publication::Publication(const Publication&) = default;
Publication& Publication::operator=(const Publication&) = default;

Publication::~Publication() = default;

std::ostream& operator<<(std::ostream& os, const Publication& p) {
    p.print(os);
    return os;
}

std::istream& operator>>(std::istream& is, Publication& p) {
    p.read(is);
    return is;
}
