#include <iostream>
using namespace std;

int main() {
    string s;
    int sum = 0;
    cin >> s;

    for (int i = 0; i < 3; i++) {
        if (s[i] == '1') { sum++; } //文字「列」リテラルでは< == >で比較できない！
    }
    cout << sum << endl;
}