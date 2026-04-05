#include <fstream>
//ファイルストリームを管理
#include <iostream>
//標準ストリームの入出力を管理
int main() {
 std::ofstream file;
 file.open("test.txt", std::ios::app);
 //ios(iostream)::app(apend→末尾に追加する)は追記モードで開く
 file << "hello" << std::endl;
 file.close();
}
// Unit22