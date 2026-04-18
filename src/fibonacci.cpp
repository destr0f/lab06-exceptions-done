#include "../include/header.hpp"

// FibonacciException

// конструктор
FibonacciException::FibonacciException(const string &msg, const int *data, size_t size, size_t badIndex) : invalid_argument(msg), size_(size), badIndex_(badIndex)
{
    data_ = new int[size_]; for (size_t i = 0; i < size_; ++i) data_[i] = data[i];
}

// копирование
FibonacciException::FibonacciException(const FibonacciException& other) : invalid_argument(other), size_(other.size_), badIndex_(other.badIndex_)
{
    data_ = new int[size_]; for (size_t i = 0; i < size_; ++i) data_[i] = other.data_[i];
}

// присваивание
FibonacciException& FibonacciException::operator=(const FibonacciException& other)
{
    if (&other == this) return *this; invalid_argument::operator=(other);
    delete [] data_; size_ = other.size_; badIndex_ = other.badIndex_; data_ = new int[size_];
    for (size_t i = 0; i < size_; ++i) data_[i] = other.data_[i];
    return *this;
}

// деструктор
FibonacciException::~FibonacciException() {delete [] data_;}

// печать
void FibonacciException::print() const
{
    cout << "  [Exception] what: " << what() << endl;
    cout << "  плохая позиция: индекс " << badIndex_ << " (значение " << data_[badIndex_] << ", ожидалось " << data_[badIndex_ - 1]+data_[badIndex_ - 2] << ")" << endl;
    cout << "  весь массив (" << size_ << " элементов):" << endl;
    for (size_t i = 0; i < size_; ++i) cout << data_[i] << " ";
    cout << endl;
}

// FibonacciArray

// findBadIndex - возвращает индекс первой ошибки, или size_ если всё ок
size_t FibonacciArray::findBadIndex(const int* arr, size_t n) const
{
    if (n < 3) return n;   // всё ок
    for (size_t i = 2; i < n; ++i) {if (arr[i] != arr[i-1] + arr[i-2]) return i;}
    return n;   // всё ок
}

// основной конструктор
FibonacciArray::FibonacciArray(const int* arr, size_t size) : data_(nullptr), size_(0)
{
    size_t bad = findBadIndex(arr, size);
    if (bad < size) {throw FibonacciException("Массив не является последовательностью Фибоначчи", arr, size, bad);}
    size_ = size; data_ = new int[size_]; for (size_t i = 0; i < size_; ++i) data_[i] = arr[i];
}

// копирование
FibonacciArray::FibonacciArray(const FibonacciArray &other) : size_(other.size_)
{
    data_ = new int[size_]; for (size_t i = 0; i < size_; ++i) data_[i] = other.data_[i];
}

// присваивание
FibonacciArray& FibonacciArray::operator=(const FibonacciArray& other)
{
    if (&other == this) return *this; delete [] data_; size_ = other.size_; data_ = new int[size_];
    for (size_t i = 0; i < size_; ++i) data_[i] = other.data_[i];
    return *this;
}

// деструктор
FibonacciArray::~FibonacciArray() {delete [] data_;}

// доступ
size_t FibonacciArray::size() const {return size_;}

int FibonacciArray::operator[](size_t i) const
{
    if (i>=size_) {throw out_of_range("FibonacciArray::operator[]");}
    return data_[i];
}

// печать
void FibonacciArray::print() const
{
    cout << "  [FibonacciArray] размер = " << size_ << ", элементы: ";
    for (size_t i = 0; i < size_; ++i) cout << data_[i] << " ";
    cout << endl;
}