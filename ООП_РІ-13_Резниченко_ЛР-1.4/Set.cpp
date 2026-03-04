#include "Set.h"
#include <iostream>
#include <sstream>

bool Set::getElement(int index) const {
    if (index >= 0 && index < MAX_SIZE) return elements[index];
    return false;
}

void Set::setElement(int index, int value) {
    // Контроль значень: лише 0 або 1, індекс у межах
    if (index >= 0 && index < MAX_SIZE && (value == 0 || value == 1)) {
        elements[index] = value;
    }
}

bool Set::Init() {
    for (int i = 0; i < MAX_SIZE; i++) elements[i] = 0;
    return true;
}

void Set::Read() {
    Init();
    int count, val;
    std::cout << "Enter number of elements to add: ";
    std::cin >> count;
    for (int i = 0; i < count; i++) {
        std::cout << "Element (0-99): ";
        std::cin >> val;
        Add(val);
    }
}

void Set::Display() const {
    std::cout << "{ " << toString() << " }" << std::endl;
}

std::string Set::toString() const {
    std::stringstream ss;
    bool first = true;
    for (int i = 0; i < MAX_SIZE; i++) {
        if (elements[i] == 1) {
            if (!first) ss << ", ";
            ss << i;
            first = false;
        }
    }
    return ss.str();
}

void Set::Add(int element) {
    if (element >= 0 && element < MAX_SIZE) elements[element] = 1;
}

void Set::Remove(int element) {
    if (element >= 0 && element < MAX_SIZE) elements[element] = 0;
}

Set Set::Union(const Set& other) const {
    Set result;
    result.Init();
    for (int i = 0; i < MAX_SIZE; i++) {
        result.elements[i] = (this->elements[i] || other.elements[i]);
    }
    return result;
}

Set Set::Intersection(const Set& other) const {
    Set result;
    result.Init();
    for (int i = 0; i < MAX_SIZE; i++) {
        result.elements[i] = (this->elements[i] && other.elements[i]);
    }
    return result;
}

Set Set::Difference(const Set& other) const {
    Set result;
    result.Init();
    for (int i = 0; i < MAX_SIZE; i++) {
        result.elements[i] = (this->elements[i] && !other.elements[i]);
    }
    return result;
}