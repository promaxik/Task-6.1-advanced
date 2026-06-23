#include <iostream>
#include <vector>
#include <algorithm>

void remove_duplicates(std::vector<int>& vec) {
 
    std::sort(vec.begin(), vec.end());

    auto it = std::unique(vec.begin(), vec.end());

 
    vec.erase(it, vec.end());
}

int main() {
    std::vector<int> numbers;
    int value;

    std::cout << "[IN]: ";

    // Считываем все числа до конца строки
    while (std::cin >> value) {
        numbers.push_back(value);
        if (std::cin.peek() == '\n') break;
    }

    remove_duplicates(numbers);

    std::cout << "[OUT]: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}