#pragma once
#include <ostream>

class Flat
{
private:
	int price;
	int area;

public:
	Flat(int p, int a)
		: price(p),
		area(a)
	{ }
	
	Flat() : Flat{ 0 ,0 } {}

	bool operator==(const Flat& other) const;
	bool operator>(const Flat& other) const;
	bool operator<(const Flat& other) const;
	void operator=(const Flat& other);
	friend std::ostream& operator<<(std::ostream& out, const Flat& obj);
};

