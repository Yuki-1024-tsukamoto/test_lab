#include <iostream>
int main() {
 constexpr int N = 5;
 int scores[N];
 for (int i = 0; i < N; i++) {
 scores[i] = 2 * i - 5;
 }
 for (int i = 0; i < N; i++) {
 std::cout << i << " > " << scores[i] << "\n";
 }
}