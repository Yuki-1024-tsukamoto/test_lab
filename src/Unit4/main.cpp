#include <iostream>
int main() {
 int x;
 std::cout << "数値を入力してください\n";
 std::cin >> x;
 if (x % 3 == 0) {
 std::cout << "Fizz";
 } if (x % 5 == 0) {
 std::cout << "BUzz\n";
 } 
 return 0;
}