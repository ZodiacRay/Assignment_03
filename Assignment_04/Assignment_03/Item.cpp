#include "Item.h"
#include <iostream>

Item::Item()
{
	name_ = "null";
	price_ = 0; 
}

Item::Item(string name, int price)
{
	name_ = name;
	price_ = price;
}

void Item::PrintInfo() const
{
	std::cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << std::endl;
}
