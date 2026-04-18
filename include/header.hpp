#ifndef LAB06_EXCEPTIONS_DONE_HEADER_HPP
#define LAB06_EXCEPTIONS_DONE_HEADER_HPP

#include <iostream>
#include <stdexcept>
using namespace std;

class FibonacciException : public invalid_argument
{
    private:
        int* data_;
        size_t size_;
        size_t badIndex_;
    public:
        // конструктор
        FibonacciException(const string& msg, const int* data, size_t size, size_t badIndex);

        // копирование
        FibonacciException(const FibonacciException& other);
        FibonacciException& operator=(const FibonacciException& other);

        // деструктор
        ~FibonacciException();

        // печать всех данных
        void print() const;
};

class FibonacciArray
{
    private:
        int* data_;
        size_t size_;
        // возвращает индекс первой плохой позиции
        size_t findBadIndex(const int* arr, size_t n) const;
    public:
        // конструктор - принимает обычный массив / кидает FibonacciException, если не фибоначчи
        FibonacciArray(const int* arr, size_t size);

        FibonacciArray(const FibonacciArray& other);
        FibonacciArray& operator=(const FibonacciArray& other);
        ~FibonacciArray();

        // доступ
        size_t size() const;
        int operator[](size_t index) const;

        // печать
        void print() const;
};

#endif //LAB06_EXCEPTIONS_DONE_HEADER_HPP