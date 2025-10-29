#include <iostream>
#include "listless.h"

dynamic::dynamic(size_t arr_size) {
    if (arr_size == 0) {
        throw "Size must be more than '0'";
    }

    size = arr_size;
    data = new int[size]();
}

dynamic::~dynamic() {
    delete[] data;
}

void dynamic::print() const {
    std::cout << size << " lines of elements of the array:" << std::endl;

    for (size_t i = 0; i < size; i++) {
        std::cout << i << " - " << data[i] << std::endl;
    }
}

void dynamic::set_value(size_t index, int value) {
    if (index >= size) {
        throw "Index is out of range";
    }

    if (value < -100 || value > 100) {
        throw "Value must be from -100 to 100";
    }

    data[index] = value;
}

int dynamic::get_value(size_t index) const {
    if (index >= size) {
        throw "Index is out of range";
    }

    return data[index];
}

dynamic::dynamic(const dynamic& other) {
    size = other.size;
    data = new int[size];

    for (size_t i = 0; i < size; i++) {
        data[i] = other.data[i];
    }
}

void dynamic::add_value(int value) {
    if (value < -100 || value > 100) {
        throw "Value must be from -100 to 100";
    }

    int* newest = new int[size + 1];

    for (size_t i = 0; i < size; i++) {
        newest[i] = data[i];
    }
    newest[size] = value;
    size++;
    delete[] data;
    data = newest;

}

dynamic dynamic::add_array(const dynamic& other) const {
    dynamic result(*this);
    for (size_t i = 0; i < result.size; i++) {
        if (i < other.size) {
            result.data[i] += other.data[i];
        }
        if (result.data[i] < -100 || result.data[i] > 100) {
            throw "Result out of range";
        }
    }
    return result;
}

dynamic dynamic::subtract_array(const dynamic& other) const {
dynamic result(*this);
for (size_t i = 0; i < result.size; i++) {
    if (i < other.size) {
        result.data[i] -= other.data[i];
    }
    if (result.data[i] < -100 || result.data[i] > 100) {
        throw "Result of subtraction is outside the range from -100 to 100";
    }
}
return result;
}

double update::average() const {
    if (size == 0) {
        throw "Cant calculate average of an empty array";
    }

    double sum = 0;

    for (int i = 0; i < size; i++) {
        sum += data[i];
    }
    return sum / size;
}

double update::median() const {
    if (size == 0) {
        throw "Cant calculate median of an empty array";
    }

    int* temp = new int[size];
    for (size_t i = 0; i < size; i++) {
        temp[i] = data[i];
    }

    for (size_t i = 0; i < size - 1; i++) {
        for (size_t j = 0; j < size - i - 1; j++) {
            if (temp[j] > temp[j + 1]) {
                int swap = temp[j];
                temp[j] = temp[j + 1];
                temp[j + 1] = swap;
            }
        }
    }

    double res;
    if (size % 2 == 0) {
    res = (temp[size / 2 - 1] + temp[size / 2]) / 2.0; //медиану вычислил как среднее двух эл-тов посередине
    } else {
        res = temp[size / 2];
    }

    delete[] temp;
    return res;
}

int update::min() const {
    if (size == 0) {
        throw "Cant get minimum of an empty array";
    }

    int min_value = data[0];

    for (size_t i = 0; i < size; i++) {
        if (min_value > data[i]) {
            min_value = data[i];
        }
    }

    return min_value;

}

int update::max() const {
    if (size == 0) {
        throw "Cant get minimum of an empty array";
    }

    int max_value = data[0];

    for (size_t i = 0; i < size; i++) {
        if (max_value < data[i]) {
            max_value = data[i];
        }
    }

    return max_value;

}