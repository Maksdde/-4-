#ifndef LISTLESS_H
#define LISTLESS_H

#include <cstddef>


class dynamic {
public:
    int* data;      
    size_t size;
    dynamic(size_t arr_size);
    ~dynamic();
    void print() const;
    void set_value(size_t index, int value);
    int get_value(size_t index) const;
    dynamic(const dynamic& other);
    void add_value(int value);
    dynamic add_array(const dynamic& other) const;
    dynamic subtract_array(const dynamic& other) const;
};


class update : public dynamic{
public:
    update(size_t arr_size) : dynamic(arr_size) {}
    update(const dynamic& other) : dynamic(other) {}
    double average() const;
    double median() const;
    int min() const;
    int max() const;
};

#endif