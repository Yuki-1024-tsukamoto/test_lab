#include <array>
#include <iostream>
#include <string>

bool input_number(std::array<int, 3>& digits) {
    std::string s;
    std::cin >> s;

    if (s.size() != 3) {
        std::cout << "三桁ではありません。\n";
        return 0;
    }

    for (int i = 0; i < 3; ++i) {
        if (s[i] < '0' || s[i] > '9') {
            std::cout << "数字以外が含まれています。\n";
            return 0;
        }
        digits[i] = s[i] - '0';
    }

    return true;
}

void judge(const std::array<int, 3>& answer,
           const std::array<int, 3>& guess,
           int& eat, int& bite) {
    eat = 0;
    bite = 0;

    for (int i = 0; i < 3; ++i) {
        if (guess[i] == answer[i]) {
            ++eat;
        } else {
            for (int j = 0; j < 3; ++j) {
                if (i != j && guess[i] == answer[j]) {
                    ++bite;
                    break;
                }
            }
        }
    }
}

int main() {
    std::array<int, 3> answer1;
    std::array<int, 3> answer2;
    std::array<int, 3> guess;
    int eat = 0, bite = 0;

    std::cout << "プレイヤー1の答えを入力してください: ";
    if (!input_number(answer1)) {
        return 1;
    }

    std::cout << "プレイヤー2の答えを入力してください: ";
    if (!input_number(answer2)) {
        return 1;
    }

    while (true) {
        // プレイヤー1のターン
        std::cout << "\nプレイヤー1のターン\n";
        std::cout << "プレイヤー2の数字を予想してください: ";
        if (!input_number(guess)) {
            return 1;
        }

        judge(answer2, guess, eat, bite);
        std::cout << eat << " eat, " << bite << " bite\n";

        if (eat == 3) {
            std::cout << "プレイヤー1の勝ちです！\n";
            break;
        }

        // プレイヤー2のターン
        std::cout << "\nプレイヤー2のターン\n";
        std::cout << "プレイヤー1の数字を予想してください: ";
        if (!input_number(guess)) {
            return 1;
        }

        judge(answer1, guess, eat, bite);
        std::cout << eat << " eat, " << bite << " bite\n";

        if (eat == 3) {
            std::cout << "プレイヤー2の勝ちです！\n";
            break;
        }
    }

    return 0;
}