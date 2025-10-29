#include "listless.h"
#include <iostream>

int main() {
    try {
        std::cout << "Please input length of the array:" << std::endl;
        int length, el;
        std::cin >> length;
        update arr(length);

        std::cout << "Please input elements of the array:" << std::endl;

        for (int i = 0; i < length; i++) {
            std::cin >> el;
            arr.set_value(i, el);
        }

        std::cout << "Your array:" << std::endl;
        arr.print();
        std::cout << "Average of the array:" << arr.average() << std::endl;
        std::cout << "Median of the array:" << arr.median() << std::endl;
        std::cout << "Minimum of the array:" << arr.min() << std::endl;
        std::cout << "Maximum of the array:" << arr.max() << std::endl;

        return 0;
    }
    catch (const char* msg) {
        std::cout << "Error: " << msg << std::endl;
    }
    catch(...) {
        std::cout << "Something went wrong" << std::endl;
    }
}