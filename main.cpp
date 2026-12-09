#include <iostream>
#include <fstream>
#include <windows.h>
#include "task.h"

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    int x = 0;
    while (true) {
        std::cout << "Введите номер задания: (0 - выход) ";
        while (!(std::cin >> x)) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Введите число! ";
        }
        if (x == 0) break;

        switch (x) {
        case 1: {
            std::ifstream fin_v("in1_v.txt");
            std::ifstream fin_d("in1_d.txt");
            std::ifstream fin_l("in1_l.txt");
            std::ofstream fout("out1.txt");

            if (!fin_v.is_open() || !fin_d.is_open() || !fin_l.is_open()) {
                std::cout << "Файлы не найдены\n";
                break;
            }

            std::vector<int> v((std::istream_iterator<int>(fin_v)),
                std::istream_iterator<int>());
            std::deque<int> d((std::istream_iterator<int>(fin_d)),
                std::istream_iterator<int>());
            std::list<int> l((std::istream_iterator<int>(fin_l)),
                std::istream_iterator<int>());

            task1(v);
            task1(d);
            task1(l);

            std::copy(v.begin(), v.end(), std::ostream_iterator<int>(fout, " "));
            fout << "\n";
            std::copy(d.begin(), d.end(), std::ostream_iterator<int>(fout, " "));
            fout << "\n";
            std::copy(l.begin(), l.end(), std::ostream_iterator<int>(fout, " "));
            fout << "\n";
            std::cout << "Результат записан в out1.txt\n";
            break;
        }

        case 2: {
            std::ifstream fin_d("in2_d.txt");
            std::ifstream fin_l("in2_l.txt");
            std::ofstream fout("out2.txt");

            if (!fin_d.is_open() || !fin_l.is_open()) {
                std::cout << "Файлы не найдены\n";
                break;
            }

            std::deque<int> d((std::istream_iterator<int>(fin_d)),
                std::istream_iterator<int>());
            std::list<int> l((std::istream_iterator<int>(fin_l)),
                std::istream_iterator<int>());
            task2(d, l);

            std::copy(l.begin(), l.end(), std::ostream_iterator<int>(fout, " "));
            fout << "\n";
            std::cout << "Результат записан в out2.txt\n";
            break;
        }

        case 3: {
            std::ifstream fin_l1("in3_l1.txt");
            std::ifstream fin_l2("in3_l2.txt");
            std::ofstream fout("out3.txt");

            if (!fin_l1.is_open() || !fin_l2.is_open()) {
                std::cout << "Файлы не найдены\n";
                break;
            }

            std::list<int> l1((std::istream_iterator<int>(fin_l1)),
                std::istream_iterator<int>());
            std::list<int> l2((std::istream_iterator<int>(fin_l2)),
                std::istream_iterator<int>());
            task3(l1, l2);

            std::copy(l2.begin(), l2.end(), std::ostream_iterator<int>(fout, " "));
            fout << "\n";
            std::cout << "Результат записан в out3.txt\n";
            break;
        }

        case 4: {
            std::vector<char> v;
            inputContainer(v, 1, false);
            if (v.empty()) break;
            task4(v);
            break;
        }

        case 5: {
            std::list<int> l;
            inputContainer(l, 2, false);
            if (l.empty()) break;
            task5(l);
            std::cout << "l: ";
            for (int el : l) std::cout << el << ' ';
            std::cout << "\n";
            break;
        }

        case 6: {
            std::list<int> l1;
            std::cout << "Введите список L1:\n";
            inputContainer(l1, 2, false);
            if (l1.empty() || l1.size() % 2 != 0) {
                std::cout << "Размер L1 должен быть чётным и >= 2!\n";
                break;
            }

            std::list<int> l2;
            std::cout << "Введите список L2:\n";
            inputContainer(l2, 2, false);
            if (l2.empty() || l2.size() % 2 != 0) {
                std::cout << "Размер L2 должен быть чётным и >= 2!\n";
                break;
            }

            task6(l1, l2);
            std::cout << "L1: ";
            for (int el : l1) std::cout << el << ' ';
            std::cout << "\nL2: ";
            for (int el : l2) std::cout << el << ' ';
            std::cout << "\n";
            break;
        }

        case 7: {
            std::vector<int> v;
            inputContainer(v, 3, false);
            if (v.empty()) break;
            task7(v);
            break;
        }

        case 8: {
            std::list<std::string> l;
            inputContainer(l, 2, false);
            if (l.empty()) break;
            std::deque<std::string> d;
            task8(l, d);
            std::cout << "d: ";
            for (const auto& s : d) std::cout << s << ' ';
            std::cout << "\n";
            break;
        }

        case 9: {
            std::vector<int> v0;
            std::cout << "Введите вектор v0:\n ";
            inputContainer(v0, 1, false);
            if (v0.empty()) break;

            std::cout << "Введите N: ";
            int n = 0;
            while (!(std::cin >> n)) {
                std::cin.clear();
                std::cin.ignore(10000, '\n');
                std::cout << "Введите число! ";
            }
            if (n <= 0) {
                std::cout << "N должно быть больше нуля!\n";
                break;
            }

            std::vector<std::vector<int>> allV;
            for (int i = 0; i < n; ++i) {
                std::cout << "Введите вектор V " << i + 1 << " :\n";
                std::vector<int> vi;
                inputContainer(vi, static_cast<int>(v0.size()), false);
                allV.push_back(vi);
            }

            int count = task9(v0, allV);
            std::cout << "Подходящих векторов: " << count << '\n';
            break;
        }

        case 10: {
            std::vector<int> v;
            inputContainer(v, 1, false);
            if (v.empty()) break;
            task10(v);
            break;
        }

        default:
            std::cout << "Нет такого задания\n";
            break;
        }
    }
    return 0;
}
