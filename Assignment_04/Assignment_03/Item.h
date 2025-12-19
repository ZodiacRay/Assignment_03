#pragma once
#include <string>

using namespace std;

class Item
{
public:
	Item();

	Item(string name, int price);
	void PrintInfo() const;

	string GetName() { return name_; }
	int GetPrice() { return price_; }

	bool operator<(const Item& other) const
	{
		return price_ < other.price_;
	}

private:
	string name_;
	int price_;

};

