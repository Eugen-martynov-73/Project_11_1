#include <iostream>

int main(int argc, char** argv) {

	std::string name;
	std::string surname;
	std::cout << "Enter name:" << '\t';
	std::cin >> name;
	std::cout << "Enter surname:" << '\t';
	std::cin >> surname;

	std::cout << "Hello, " << name + " " + surname + "!" << '\t';
}
