#include <iostream>
int main() {
 int x = 3, y = 5;
 int *ptr = &x; // 1
 std::cout << "x の値は " << x << ", アドレスは" << &x << "\n";
 std::cout << "y の値は " << y << ", アドレスは" << &y << "\n";
 std::cout << "ptr の値は " << *ptr << ", アドレスは" << ptr << "\n"; // 2
 std::cout << "-----------------------------------\n";
 ptr = &y;
 std::cout << "x の値は " << x << ", アドレスは" << &x << "\n";
 std::cout << "y の値は " << y << ", アドレスは" << &y << "\n";
 std::cout << "ptr の値は " << *ptr << ", アドレスは" << ptr << "\n"; // 3
 std::cout << "-----------------------------------\n";
 *ptr = 8;
 std::cout << "x の値は " << x << ", アドレスは" << &x << "\n";
 std::cout << "y の値は " << y << ", アドレスは" << &y << "\n";
 std::cout << "ptr の値は " << *ptr << ", アドレスは" << ptr << "\n";
}
