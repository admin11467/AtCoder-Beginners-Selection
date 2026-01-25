#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N, cut = 0;
    cin >> N;
    vector<int> vec(N);
    for (int i = 0; i < N; i++) {
        cin >> vec[i];
    }

    while (1) {
        bool flag = true;

        for (int i = 0; i < N; i++) {
            if (vec[i] % 2 == 0) {
                vec[i] = vec[i] / 2;
            }
            else { flag = false; break; }
        }

        if (flag == true) { cut++; }
        else { break; }
    }
    cout << cut << endl;

}