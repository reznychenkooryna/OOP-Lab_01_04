#include "Set.h"
#include <iostream>

int main() {
    Set s1, s2;
    s1.Init();
    s2.Init();

    int choice;
    do {
        std::cout << "\n--- MENU ---\n";
        std::cout << "1. Read Set A\n2. Read Set B\n3. Display A and B\n";
        std::cout << "4. A Union B\n5. A Intersect B\n6. A - B\n";
        std::cout << "7. Array of Sets Demo\n0. Exit\nChoice: ";
        std::cin >> choice;

        switch (choice) {
        case 1: s1.Read(); break;
        case 2: s2.Read(); break;
        case 3:
            std::cout << "A: "; s1.Display();
            std::cout << "B: "; s2.Display(); break;
        case 4: s1.Union(s2).Display(); break;
        case 5: s1.Intersection(s2).Display(); break;
        case 6: s1.Difference(s2).Display(); break;
        case 7: {
            Set array[2]; // Масив об'єктів
            array[0].Init(); array[1].Init();
            array[0].Add(5); array[1].Add(10);
            std::cout << "Set from array[0]: "; array[0].Display();
            break;
        }
        }
    } while (choice != 0);

    return 0;
}