#include <iostream>
int main() {
    double num;
    int y = 0;
    int x = 100;
    std::cin >> num;
    for(int z = 100;z < 2*x;y++){
        z=z*(1+num*0.01);
        
    }
    std::cout << y <<"\n";
 return 0;
}