#include <iostream>

int main()
{ 
	std::string name;
	std::cout << "Enter a name : ";
	std::cin >> name;
	std::cout << "Hello, " << name  << "!" << std::endl;

	return EXIT_SUCCESS;
};