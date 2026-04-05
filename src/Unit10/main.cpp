#include <array>
#include <iostream>
constexpr int RowSize = 10;
constexpr int ColSize = 10;
int main() {
 std::array<std::array<int, RowSize>, ColSize> matrix;
 int count = 0;
 for (int i = 1; i < RowSize; ++i) {
    for (int j = 1; j < ColSize; ++j) {
        count = i * j;
        matrix[i][j] = count;
        //2つひっくり返すとなぜ結果がああなるのか分からない。
        //二次元配列として入れ子で使うのではなく、一次元のベクターとして使って、出力の時に適当に区切って二次元にしたりする。
        
    }
 }
 for (int i = 1; i < RowSize; ++i) {
    for (int j = 1; j < ColSize; ++j) {
    std::cout << matrix[i][j] << "\t";
    }
 std::cout << "\n";
 }
}
