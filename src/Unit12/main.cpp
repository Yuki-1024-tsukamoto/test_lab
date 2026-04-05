#include <iostream>
int max(int num1, int num2) {
 std::cout << "int型のmax関数を使用しました\n";
 if (num1 > num2) {
 return num1;
 } else {
 return num2;
 }
}
int max(int num1, int num2, int num3) {
 return max(max(num1, num2), num3);
}
double max(double num1, double num2) {
 std::cout << "double型のmax関数を使用しました\n";
 if (num1 > num2) {
 return num1;
 } else {
 return num2;
 }
}
int main() {
 std::cout << max(5.0, 2) << "\n";
 std::cout << max(4.1, 5.0) << "\n";
 std::cout << max(5, 2, 3) << "\n";
 //引数が違うなら同じ関数名が定義できて、これを関数オーバーロードという
}
