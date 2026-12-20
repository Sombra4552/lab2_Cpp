#pragma once
#include <iostream>
#include <vector>
#include <deque>
#include <list>
#include <iterator>
#include <algorithm>
#include <string>
#include <numeric>
#include <set>
#include <map>
#include <cctype>

template<typename Container>
void inputContainer(Container& c, int minSize, bool requireOdd,
    bool requireEven = false) {
    using T = typename Container::value_type;
    int numElements = 0;

    // Крутим цикл, пока количество элементов не пройдёт ВСЕ проверки
    while (true) {
        std::cout << "Введите кол-во элементов: ";
        while (!(std::cin >> numElements)) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Введите число! ";
        }

        bool valid = numElements >= minSize &&
            (!requireOdd || numElements % 2 != 0) &&
            (!requireEven || numElements % 2 == 0);
        if (valid) break;

        std::cout << "Ошибка! Элементов должно быть >= " << minSize
            << (requireOdd ? " и нечётное" : "")
            << (requireEven ? " и чётное" : "")
            << ", попробуйте ещё раз\n";
    }

    for (int i = 0; i < numElements; i++) {
        T x{};
        std::cout << "Введите " << i << " элемент: ";
        while (!(std::cin >> x)) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Введите число! ";
        }
        c.push_back(x);
    }
}

template<typename Container>
void task1(Container& c) {
    if (c.size() < 3 || c.size() % 2 == 0) return;
    c.front() *= 2;
    c.back() *= 2;
    auto it = c.begin();
    std::advance(it, c.size() / 2);
    *it *= 2;
}

void task2(std::deque<int>& d, std::list<int>& l);
void task3(std::list<int>& l1, std::list<int>& l2);
void task4();  // изменено: без параметров
void task5(std::list<int>& l);
void task6(std::list<int>& l1, std::list<int>& l2);
void task7(std::vector<int>& v);
void task8(const std::list<std::string>& l, std::deque<std::string>& d);
int task9(const std::vector<int>& v0, const std::vector<std::vector<int>>& allV);
void task10(const std::vector<int>& v);