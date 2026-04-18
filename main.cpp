#include "include/header.hpp"

int main()
{
    // 1. Валидный массив Фибоначчи
    cout << "1. Валидный массив Фибоначчи" << endl;
    int valid[] = {1, 1, 2, 3, 5, 8, 13, 21, 34, 55};

    try
    {
        FibonacciArray fib(valid,10); cout << "создан успешно:" << endl; fib.print();

        // доступ по индексу
        cout << " fib[5] = " << fib[5] << endl;

        // копирование
        FibonacciArray copy(fib); cout << "копия:" << endl; copy.print();
    }
    catch (const FibonacciException& e) {cout << "неожиданное исключение: "; e.print();}

    // 2. Невалидный массив Фибоначчи
    cout << "2. Невалидный массив Фибоначчи" << endl;
    int invalid[] = {1, 1, 2, 3, 5, 8, 99, 21};

    try
    {
        FibonacciArray bad(invalid,8); cout << "создан успешно (не должно быть):" << endl; bad.print();
    }
    catch (const FibonacciException& e) {cout << "поймано исключение FibonacciExceptions: "; e.print();}

    // 3. Ловим через базовый invalid_argument
    cout << "3. Ловим через базовый invalid_argument" << endl;
    int bad2[] = {2, 3, 4, 5};
    try {FibonacciArray x(bad2, 4);} catch (const FibonacciException& e) {cout << "поймано через invalid_argument: " << e.what() << endl;}

    // 4. Валидный массив начинающийся с 0
    cout << "4. Валидный массив начинающийся с 0" << endl;
    int fromZero[] = {0, 1, 1, 2, 3, 5, 8};
    try {FibonacciArray fib(fromZero,7);} catch (const FibonacciException& e) {e.print();}

    // 5. Проверка operator[] на выход за границы
    cout << "5. Проверка operator[] на выход за границы" << endl;
    int small[] = {1, 1, 2};
    FibonacciArray tiny(small, 3);
    try {cout << "tiny[999] " << tiny[999] << endl;} catch (const out_of_range& e) {cout << "поймано out_of_range: " << e.what() << endl;}

    // 6. Пустой массив и из 1 элемента - валидны
    cout << "6. Граничные случаи" << endl;
    int one[] = {42}; FibonacciArray single(one, 1);
    cout << "массив из 1 элемента:" << endl; single.print();

    return 0;
}