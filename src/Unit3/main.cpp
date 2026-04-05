#include <iostream>
int main() {
 double x, y;
 std::cout << "身長(m)と体重(kg)を入力してください\n";
 std::cin >> x >> y; // ここで "1 2" と入力
 std::cout <<  y/(x * x) << "\n";
 return 0;
}