#pragma once
#include <string>

class Set {
private:
    static const int MAX_SIZE = 100; // Максимально можливий елемент (діапазон 0-99)
    int elements[MAX_SIZE];

public:
    // Методи доступу
    bool getElement(int index) const;
    void setElement(int index, int value);

    // Обов'язкові методи
    bool Init();
    void Read();
    void Display() const;
    std::string toString() const;

    // Операції над множинами
    void Add(int element);
    void Remove(int element);
    Set Intersection(const Set& other) const;
    Set Union(const Set& other) const;
    Set Difference(const Set& other) const;
};