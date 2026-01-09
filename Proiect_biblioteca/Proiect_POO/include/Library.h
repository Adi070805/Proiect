#pragma once
#include "Repository.h"
#include "Publication.h"

class Library {
private:
    Repository<Publication> publications;

    Library() = default;

public:
    static Library& getInstance() {
        static Library instance;
        return instance;
    }

    void addPublication(const std::shared_ptr<Publication>&);
    void showPublications() const;
};
