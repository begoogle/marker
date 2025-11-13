#include <iostream>
#include <Windows.h>
#include <string>

class Marker {
private:
	std::string color;
	int amountPaint = 0;
public:
	void Color(std::string color) {
		this->color = color;
	}

	void AmountPaint(int amountPaint) {
		this->amountPaint = amountPaint;
	}

	void Print(std::string &str) {
		for (size_t i = 0; i < amountPaint; i++)
		{
			std::cout << str[i];
		}
		if (str.size() > amountPaint)
		{
			std::cout << "\nКраска закончилась";
		}
	}
};

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Marker a;
	std::string color, str;
	int amountPaint;

	std::cout << "Введите строку -> ";
	std::getline(std::cin, str, '\n');
	std::cout << "Введите цвет краски -> ";
	std::cin >> color;
	std::cout << "Введите кол-во краски (1 = 1 символ) -> ";
	std::cin >> amountPaint;
	/*std::cin >> str;*/

	a.Color(color);
	a.AmountPaint(amountPaint);
	a.Print(str);

	return 0;
}
