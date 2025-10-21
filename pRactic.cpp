#include <iostream>

using namespace std;

int main() {
	setlocale(LC_ALL, "Rus");
	int chislo;
	cout << "напишите число в диапазоне от 0 до 40: ";
	cin >> chislo;

	if (chislo >= 0 && chislo <= 40) {
		cout << "вы попали в диапазон 0-40";
	}
	else {
		cout << "ошибка вы не указали число в диапазоне 0-40";
	}

	int _;
	cin >> _;
	return 0;


}
