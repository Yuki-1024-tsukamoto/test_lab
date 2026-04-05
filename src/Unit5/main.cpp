#include <iostream>
int main() {
 int num ;
 std::cin >> num;
if(num > 1000){
    std::cout  <<"2以上1000以下の整数を入力してください"<<"\n";
     return 0;
}
 for (int i = 1; i < num; i++) {
    if(num % i == 0 && i!=1) {
        std::cout  <<"素数ではありません"<<"\n";
        break;
    } else if ((i == num - 1) ){
        std::cout << "素数です"<<"\n";
    }  
 }
 return 0;
}
