#include <iostream>
#include <string>
int main() {
	setlocale(LC_ALL, "RU");
	std::string k;
	float a;
	float b;
	std::cout << "Введите число a:" << std::endl;
	std::cin >> a;
	std::cout << "Введите число b:" << std::endl;
	std::cin >> b;
	std::cout << "Выберите действие:" << std::endl;
	std::cout << "1.+" << std::endl;
	std::cout << "2.-" << std::endl;
	std::cout << "3.*" << std::endl;
	std::cout << "4./" << std::endl;
	std::cin >> k;
	if (k == "1") {
		std::cout << a + b;
	}
	else if (k == "2") {
		std::cout << a - b;
	}
	else if (k == "3") {
		std::cout << a * b;
	}
	else if(k=="4"&& b!=0){
		std::cout << a / b;
	}
	else {
		std::cout << "Ошибка";
	}
		
			
		
	
	
	
	return 0;
}