#include <array>
#include <iostream>
int main() {
 std::array<double, 5> scores = {1.4, 8.2, 3.5, 2.4, 9.1};
 for (auto A : scores) {
 std::cout << A << "\n";
 }
}