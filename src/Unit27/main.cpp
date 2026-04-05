//unit24
#include <iostream>
#include <fstream>
int main() {
 std::ofstream file;
 file.open("/home/yuki/project/CppLecture/src/Unit27/test.txt");
 // std::ofstream では std::ios::out が指定されている。これは絶対パス、相対パスで指定ならば、
 //str/Unit27/test.txtのように指定することもできる。
 //より高い位置に動くには../をつける。
//ディレクトリの変化にはcdコマンドを使う。cd ..で一つ上の階層に移動できる。
//一つ下の階層に移動するにはcd strのように指定する。
// pwdコマンドで現在の位置を確認できる。(これは絶対pathを示す)
 file << "hello" << std::endl;
 file.close();
}