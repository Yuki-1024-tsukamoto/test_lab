#include <array>
#include <iostream>

int main() {
    std::string s;
    std::array<int, 3> guess1;
    std::array<double, 3> answer1 = {1, 2, 3};
    int eat=0,bite=0;

    for(;eat != 3;){
        eat = 0;
    bite = 0;

    std::cout << "三桁の数字を入力してください: ";
    std::cin >> s;

    if (s.size() != 3) {
        std::cout << "三桁ではありません。\n";
        return 1;
    }

    for (int i = 0; i < 3; ++i) {
        if (s[i] < '0' || s[i] > '9') {
            std::cout << "数字以外が含まれています。\n";
            return 1;
        }
        guess1[i] = s[i] - '0';
    }

    

    for(int i = 0;i<3;i++){
        if(answer1[i]==guess1[i]){
            eat = eat + 1;

        }else{
            bite =bite + 1;
        }
    }
    std::cout<<"eat"<<eat<<"     "<<"bite"<<bite<<"\n";

    
    }
    std::cout<<"正解"<<"\n";
    return 0;
}