#include <iostream>
#include "Flat.h"

int main()
{
	Flat f1{ 250000, 50 };
	Flat f2{ 550000, 90 };
	Flat f3{ 300000, 50 };

	std::cout << f1 << f2 << f3;

	std::cout << "\n=========================\n\n";

	std::cout << "F1 == F3: ";
	f1 == f3 ? std::cout << "True\n" : std::cout << "False\n";

	std::cout << "F1 > F3: ";
	f1 > f2 ? std::cout << "True\n" : std::cout << "False\n";

	std::cout << "F1 = F2\n";
	f1 = f2;
	std::cout << f1 << f2 << f3;
}