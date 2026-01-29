#include <iostream>
#include "counter.h"

int main() {
    std::string answer{};
    do {
    std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: " << std::endl;
    std::cin >> answer;
    } while (answer != "да" && answer != "нет");

    Counter counter;
    if (answer == "да") {
        int count{};
        std::cout << "Введите начальное значение счётчика: " << std::endl;
        std::cin >> count;
        counter = Counter(count);
    }

    
    char command{};
    do {
        
    std::cout << "Введите команду ('+', '-', '=' или 'x'): " << std::endl;
    std::cin >> command;

    switch (command)
    {
    case ('+'):
        counter.increment();
        break;

    case ('-'):
        counter.decrement();
        break;

    case ('='):
        std::cout << counter.getCount() << std::endl;
        break;
        
    default:
        break;
    }

    } while (command != 'x');

    return 0;
}
