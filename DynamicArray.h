#pragma once
#include <iostream>
#include <stdexcept>
#include <type_traits>
#include <cmath>
#include <typeinfo>
#include <utility>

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
    }

    DynamicArray(const DynamicArray& other) {
        size = other.size;
        data = new T[size]();
        for (int i = 0; i < size; i++) data[i] = other.data[i];
    }

    DynamicArray& operator=(const DynamicArray& other) {
        if (this == &other) {
            return *this;
        }

        delete[] data;
        size = other.size;
        data = new T[size]();
        for (int i = 0; i < size; i++) {
            data[i] = other.data[i];
        }
        return *this;
    }

    DynamicArray(DynamicArray&& other) noexcept {
        data = other.data;
        size = other.size;
        other.data = nullptr;
        other.size = 0;
    }

    DynamicArray& operator=(DynamicArray&& other) noexcept {
        if (this == &other) {
            return *this;
        }
        delete[] data;
        data = other.data;
        size = other.size;
        other.data = nullptr;
        other.size = 0;
        return *this;
    }

    void set(int index, const T& value) {
        if (index < 0 || index >= size) throw std::out_of_range("Index out");
        if constexpr (std::is_integral_v<T>) {
            if (value > 100 || value < -100) throw std::invalid_argument("Out of range [-100, 100]");
        }
        data[index] = value;
    }

    T get(int index) const {
        if (index < 0 || index >= size) throw std::out_of_range("Index out");
        return data[index];
    }

    int getSize() const { return size; }

    void push_back(const T& value) {
        if constexpr (std::is_integral_v<T>) {
            if (value > 100 || value < -100) throw std::invalid_argument("Out of range");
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
        if (size != other.size) throw std::invalid_argument("Sizes must equal");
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
        os << "[ ";
        for (int i = 0; i < arr.size; i++) os << arr.data[i] << " ";
        os << "]";
        return os;
    }


    class Proxy {
    private:
        DynamicArray& arr;
        int index;
    public:
        Proxy(DynamicArray& a, int i) : arr(a), index(i) {}
        
        Proxy& operator=(const T& value) {
            arr.set(index, value); 
            return *this;
        }
        
        operator T() const {
            return arr.get(index);
        }
    };

    Proxy operator[](int index) {
        if (index < 0 || index >= size) throw std::out_of_range("Index out");
        return Proxy(*this, index);
    }

    T operator[](int index) const {
        return get(index);
    }

    bool operator==(const DynamicArray& other) const {
        if (size != other.size) return false;
        for (int i = 0; i < size; i++) {
            if (data[i] != other.data[i]) return false;
        }
        return true;
    }

    bool operator!=(const DynamicArray& other) const {
        return !(*this == other);
    }

    DynamicArray& operator+=(const DynamicArray& other) {
        add(other);
        return *this;
    }

    DynamicArray& operator-=(const DynamicArray& other) {
        sub(other);
        return *this;
    }

    DynamicArray& operator+=(const T& scalar) {
        for (int i = 0; i < size; i++) {
            T result = data[i] + scalar;
            if constexpr (std::is_integral_v<T>) {
                if (result > 100) result = 100;
                if (result < -100) result = -100;
            }
            data[i] = result;
        }
        return *this;
    }

    DynamicArray& operator-=(const T& scalar) {
        for (int i = 0; i < size; i++) {
            T result = data[i] - scalar;
            if constexpr (std::is_integral_v<T>) {
                if (result > 100) result = 100;
                if (result < -100) result = -100;
            }
            data[i] = result;
        }
        return *this;
    }

    T* begin() { 
        return data; 
    }

    T* end() { 
        return data + size; 
    }

    const T* begin() const { 
        return data; 
    }

    const T* end() const { 
        return data + size; 
    }
};
    
