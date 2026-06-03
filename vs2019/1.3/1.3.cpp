#include <iostream>
using namespace std;
int main () {

	int a, b, c;
	for (a = 1, b = 1, c = 1; a < 10; a++)
		c = a + b;
	cout << "c="<<c;
	return 0;
}