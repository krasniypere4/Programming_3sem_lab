#pragma once
#include <iostream>
#include <stdexcept>
#include <type_traits>
#include <cmath>
#include <typeinfo>    

template <typename T>
class DynamicArray {
private:
    T* data;
    int size;

public:
    DynamicArray(int newSize = 0) {
        if (newSize < 0) newSize = 0;
        size = newSize;
        data = new T[size]();
    }

    ~DynamicArray() {
        delete[] data;
        data = nullptr;
    }

    DynamicArray(const DynamicArray& other) {
        size = other.size;
        data = new T[size]();
        for (int i = 0; i < size; i++) {
            data[i] = other.data[i];
        }
    }

    void set(int index, const T& value) {
        if (index < 0 || index >= size) throw std::out_of_range("Index out");
        
        if constexpr (std::is_integral_v<T>) {
            if (value > 100 || value < -100) throw std::invalid_argument("Value out range [-100, 100]");
        }
        data[index] = value;
    }

    T get(int index) const {
        if (index < 0 || index >= size) throw std::out_of_range("Index out");
        return data[index];
    }

    int getSize() const { 
        return size;
    }

    void push_back(const T& value) {
        if constexpr (std::is_integral_v<T>) {
            if (value > 100 || value < -100) throw std::invalid_argument("Value out range");
        }
        T* newData = new T[size + 1]();
        for (int i = 0; i < size; i++) newData[i] = data[i];
        newData[size] = value;
        delete[] data;
        data = newData;
        size++;
    }

    void add(const DynamicArray& other) {
        int limit = (size < other.size) ? size : other.size;
        for (int i = 0; i < limit; i++) {
            T result = data[i] + other.data[i];
            if constexpr (std::is_integral_v<T>) {
                if (result > 100) result = 100;
                if (result < -100) result = -100;
            }
            data[i] = result;
        }
    }

    void sub(const DynamicArray& other) {
        int limit = (size < other.size) ? size : other.size;
        for (int i = 0; i < limit; i++) {
            T result = data[i] - other.data[i];
            if constexpr (std::is_integral_v<T>) {
                if (result > 100) result = 100;
                if (result < -100) result = -100;
            }
            data[i] = result;
        }
    }

    double distance(const DynamicArray& other) const {
        if (size != other.size) throw std::invalid_argument("Sizes not equal");
        
        if constexpr (!std::is_arithmetic_v<T>) {
            throw std::bad_typeid();
        } else {
            double sum = 0.0;
            for (int i = 0; i < size; i++) {
                double diff = static_cast<double>(data[i]) - static_cast<double>(other.data[i]);
                sum += diff * diff;
            }
            return std::sqrt(sum);
        }
    }

    friend std::ostream& operator<<(std::ostream& os, const DynamicArray<T>& arr) {
        for (int i = 0; i < arr.size; i++) {
            os << arr.data[i] << " ";
        }
        return os;
    }
};
