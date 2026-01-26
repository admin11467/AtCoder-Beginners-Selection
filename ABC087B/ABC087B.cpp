#include <iostream>
using namespace std;

int main() {
	int a, b, c, x, cnt=0;
	cin >> a >> b >> c >> x;

	int i=0, j=0, k=0;

	for (i; i <= a; i++) {

		for (j; j <= b; j++) {

			for (k; k <= c; k++) {
				if ((i * 500 + j * 100 + k * 50) == x) { cnt++; }

			}
		}
	}

	cout << cnt << endl;


}