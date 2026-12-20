#include "task.h"

void task2(std::deque<int>& d, std::list<int>& l) {
    if (d.size() < 5 || l.size() < 5) return;
    auto pos = std::next(l.begin(), l.size() - 5);
    l.insert(pos,
        std::make_reverse_iterator(d.end()),
        std::make_reverse_iterator(d.end() - 5));
}

void task3(std::list<int>& l1, std::list<int>& l2) {
    if (l1.size() != l2.size() || l1.empty()) return;
    auto i1 = l1.begin();
    auto i2 = l2.begin();
    std::size_t n = l1.size();
    for (std::size_t k = 0; k < n; ++k) {
        l2.splice(++i2, l1, i1++);
    }
}

// ИСПРАВЛЕНО: задание 4 без использования контейнеров
void task4() {
    std::cout << "Введите символы (Ctrl+Z для завершения): ";
    std::istream_iterator<char> begin(std::cin);
    std::istream_iterator<char> end;

    std::replace_copy_if(begin, end,
        std::ostream_iterator<char>(std::cout, ""),
        [](char c) { return std::isdigit(static_cast<unsigned char>(c)) != 0; },
        '_');
    std::cout << '\n';
}

void task5(std::list<int>& l) {
    auto itNeg = std::find_if(l.begin(), l.end(),
        [](int x) { return x < 0; });
    auto rPos = std::find_if(l.rbegin(), l.rend(),
        [](int x) { return x > 0; });
    if (itNeg == l.end() || rPos == l.rend()) return;
    l.insert(std::next(itNeg), 0);
    l.insert(std::next(rPos).base(), 0);
}

// Задание 6: проверка четности размера уже реализована
void task6(std::list<int>& l1, std::list<int>& l2) {
    // Проверка: оба списка должны иметь четное количество элементов >= 2
    if (l1.size() < 2 || l1.size() % 2 != 0) return;
    if (l2.size() < 2 || l2.size() % 2 != 0) return;

    auto mid1 = l1.begin();
    std::advance(mid1, l1.size() / 2);
    std::swap_ranges(l1.begin(), mid1, mid1);

    auto mid2 = l2.begin();
    std::advance(mid2, l2.size() / 2);
    std::rotate(l2.begin(), mid2, l2.end());
}

void task7(std::vector<int>& v) {
    if (v.size() < 3) return;
    std::partial_sort(v.begin(), v.begin() + 3, v.end());
    std::copy(v.begin(), v.begin() + 3,
        std::ostream_iterator<int>(std::cout, " "));
    std::cout << '\n';
}

void task8(const std::list<std::string>& l, std::deque<std::string>& d) {
    if (l.size() < 2) return;
    std::adjacent_difference(l.begin(), l.end(),
        std::back_inserter(d),
        [](const std::string& cur, const std::string& prev) {
            return std::string(1, prev.front()) + std::string(1, cur.back());
        });
    if (!d.empty()) d.erase(d.begin());
}

int task9(const std::vector<int>& v0,
    const std::vector<std::vector<int>>& allV) {
    std::set<int> set0(v0.begin(), v0.end());
    int count = 0;
    for (const auto& vi : allV) {
        std::set<int> setVi(vi.begin(), vi.end());
        if (std::includes(setVi.begin(), setVi.end(),
            set0.begin(), set0.end())) {
            ++count;
        }
    }
    return count;
}

void task10(const std::vector<int>& v) {
    std::map<int, int> m;
    for (auto it = v.begin(); it != v.end(); ++it) {
        m[*it]++;
    }
    for (auto it = m.begin(); it != m.end(); ++it) {
        std::cout << it->first << " " << it->second << '\n';
    }
}