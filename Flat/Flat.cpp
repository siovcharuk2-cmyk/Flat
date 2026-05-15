#include "Flat.h"

bool Flat::operator==(const Flat& other) const
{
	if (area == other.area) return true;
	return false;
}

bool Flat::operator>(const Flat& other) const
{
	if (price > other.price) return true;
	return false;
}

bool Flat::operator<(const Flat& other) const
{
	if (price < other.price) return true;
	return false;
}

void Flat::operator=(const Flat& other)
{
	area = other.area;
	price = other.price;
}

std::ostream& operator<<(std::ostream& out, const Flat& obj)
{
	out << "Price: " << obj.price << " | Area: " << obj.area << std::endl;
	return out;
}