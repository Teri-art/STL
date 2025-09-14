#include <iostream>
#include <set>

int main() {
    int n;
    std::cin >> n;

    std::set<int, std::greater<int>> numbers; 

    for (int i = 0; i < n; i++) {
        int x;
        std::cin >> x;
        numbers.insert(x);
    }

    for (int value : numbers) {
        std::cout << value << std::endl;
    }

    return 0;
}
