#include <iostream> 
#include <string> 
using namespace std;

void g();
int e(int i);

int main() {
	setlocale(0, "");

	cout << "вывод через for" << endl;
	g();
	cout << endl;
	cout << "рекурсивный вывод" << endl;
	e(1);

	return 0;
}

void g() {
	for (int i = 1; i < 11; i++) {
		cout << i << endl;
	}
}

int e(int i) {
	if (i == 11) { return 0; }
	cout << i << endl;
	return e(i + 1);
}

