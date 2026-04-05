//unit23
#include <iostream>
#include <fstream>
int main() {
 std::ifstream file;
 file.open("test.txt"); // std::ifstream では std::ios::in が指定されている
 while (!file.eof()) {
    //eof(end of file)はファイルの終わりを示す
 std::string str;
 std::getline(file, str);
  // 一行読み込む,strが行の内容になる
 std::cout << str << std::endl;
 }
}
